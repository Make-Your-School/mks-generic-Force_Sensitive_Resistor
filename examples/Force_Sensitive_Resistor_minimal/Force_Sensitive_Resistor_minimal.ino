// minimal Beispiel für den Druck Sensor (FSR).
// für eine Anleitung schaue in die readme.md Datei.

// Anschluss:
// - ein Ende des FSR an 5V, das andere an Analog Pin 0
// - 10k Widerstand von Analog Pin 0 nach GND
// - LED mit Vorwiderstand von Pin 11 nach GND
//
// basiert auf: www.ladyada.net/learn/sensors/fsr.html

// der FSR ist an Analog Pin 0 angeschlossen
int fsrAnalogPin = 0;
// die LED ist an Pin 11 angeschlossen (PWM Pin)
int LEDpin = 11;
// gemessener Wert vom Spannungsteiler mit dem FSR
int fsrReading;
int LEDbrightness;

void setup(void) {
    // Ausgabe über den Seriellen Monitor
    Serial.begin(115200);
    pinMode(LEDpin, OUTPUT);
}

void loop(void) {
    fsrReading = analogRead(fsrAnalogPin);
    Serial.print("Analog reading = ");
    Serial.println(fsrReading);

    // analogRead liefert 0 bis 1023, analogWrite braucht 0 bis 255.
    // map rechnet den Wert um.
    LEDbrightness = map(fsrReading, 0, 1023, 0, 255);
    // je fester du drückst, desto heller leuchtet die LED
    analogWrite(LEDpin, LEDbrightness);

    delay(100);
}
