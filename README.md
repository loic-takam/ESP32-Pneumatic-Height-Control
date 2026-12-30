
# ESP32 – Pneumatische Höhenregelung

Mechatronik-Projekt an der FH Aachen

**Autor:** Franck Loïc Foaleng Takam

## Versuchsaufbau

![Gesamtansicht des Demonstrators](WhatsApp%20Bild%202025-07-25%20um%2012.47.44_7b1fb7f1.jpg)

*Experimenteller Aufbau zur pneumatischen Höhenregelung.*

## Projektbeschreibung

Ziel des Projekts war die Entwicklung und Implementierung eines Demonstrators zur automatisischen Höhenregelung einer pneumatischen Luftfeder. Das System dient der Untersuchung einer möglichen Höhenanpassung von Schienenfahrzeugen für den Kupplungsvorgang.

## Verwendete Komponenten

- ESP32-Mikrocontroller
- Continental-Luftfeder FD 70-13
- Festo VPPI Proportionaldruckregelventil
- Potentiometrischer Wegsensor burster 8713
- Signalaufbereitung
- Taster zur Sollwertvorgabe
- Labornetzgeräte

## Funktionsprinzip

Der Wegsensor erfasst die aktuelle Höhe der Luftfeder. Der ESP32 verarbeitet das analoge Sensorsignal und vergleicht den Istwert mit dem vorgegebenen Sollwert.

Bei einer Regelabweichung wird die Stellgröße schrittweise angepasst und als PWM-Signal ausgegeben. Über das Proportionaldruckregelventil wird der Druck in der Luftfeder beeinflusst.

## GPIO-Belegung

| GPIO | Funktion |
|------|----------|
| GPIO 32 | PWM-Ausgang |
| GPIO 33 | Analoger Sensoreingang |
| GPIO 12 | Sollwert erhöhen |
| GPIO 14 | Sollwert verringern |

## Meine Aufgaben

- Programmierung des ESP32 mit Arduino/C++
- Integration von Sensorik und Aktorik
- Aufbau und elektrische Verschaltung
- Schrittweise Inbetriebnahme und Funktionstests
- Fehleranalyse und Anpassung der Ansteuerung
- Technische Dokumentation

## Herausforderungen

Während der Testphase wurde ein Überschwingen des Systems beobachtet. Durch schrittweise Tests und Anpassungen der Ansteuerung wurde das Regelverhalten untersucht.

## Technische Dokumentation

- [Arduino-Quellcode](Luftfederregelung_ESP32_Code.ino)
- [Pneumatisches und elektrisches Funktionsschaltbild](Schaltplaene_Luftfederregelung.pdf)

Die Schaltpläne stellen eine funktionale Rekonstruktion des Versuchsaufbaus dar. Einzelne Hardwaredetails müssen noch verifiziert werden.

## Eingesetzte Technologien und Kompetenzen

- Automatisierungstechnik
- Mess-, Steuerungs- und Regelungstechnik
- Embedded Systems
- Arduino / C++
- Pneumatik
- Elektrotechnik
- Sensorik und Aktorik
- Prototyping und Testing

## Funktionsdemonstration

Die folgende Videoaufnahme zeigt den experimentellen Aufbau und die Funktion des Demonstrators.

[Video der Funktionsdemonstration ansehen](WhatsApp%20Video%202025-07-25%20um%2012.47.43_e48d1519.mp4)

