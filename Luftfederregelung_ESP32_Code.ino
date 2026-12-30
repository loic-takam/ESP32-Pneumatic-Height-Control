#include <Arduino.h>

#define outputPin GPIO_NUM_32
#define inputPin GPIO_NUM_33
#define buttonPin_Up GPIO_NUM_12
#define buttonPin_Down GPIO_NUM_14

int minimum = 0;
int Soll = 0;
int Steuerwert = 0;
uint16_t Soll_wert = 0;

void setup() {

  Serial.begin(115200);

  pinMode(outputPin, OUTPUT);
  pinMode(inputPin, INPUT);

  pinMode(buttonPin_Up, INPUT_PULLUP);
  pinMode(buttonPin_Down, INPUT_PULLUP);

  analogWrite(outputPin, 0);

  delay(10000);

  minimum = analogRead(inputPin);

  loop();
}

void loop() {

    delay(100);

    uint16_t wert = 0;

    wert = analogRead(inputPin);

    if (wert < minimum) {
        wert = minimum;
    }

    wert = map(wert, 0, 4095, 0, 255);

    // Sollwert erhöhen
    if (digitalRead(buttonPin_Up) == LOW) {

      Soll++;

      if (Soll > 50) {
        Soll = 50;
      }
    }

    // Sollwert verringern
    if (digitalRead(buttonPin_Down) == LOW) {

      Soll--;

      if (Soll < 0) {
        Soll = 0;
      }
    }

    // Sollwert skalieren
    Soll_wert = map(Soll, 0, 50, 0, 255);

    // Regelung
    if (wert == Soll_wert) {

      Steuerwert = Soll_wert;

    } 
    else if (wert < Soll_wert) {

      if (Steuerwert < 255) {
        Steuerwert++;
      }

    } 
    else if (wert > Soll_wert) {

      if (Steuerwert > 0) {
        Steuerwert--;
      }
    }

    // Ausgabe serieller Monitor
    Serial.print("__________Soll__________|__________Ist__________\n ");

    Serial.print("          " + String(Soll) +
                 "          |          " +
                 String(map(wert, 0, 255, 0, 50)) +
                 "          \n");

    Serial.print(String(Steuerwert));

    delay(300);

    // PWM-Ausgang
    analogWrite(outputPin, Steuerwert);
}