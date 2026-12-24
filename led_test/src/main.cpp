// LED test: blinks the yellow user LED on the XIAO ESP32-C5.
// Nothing needs to be wired up, only the USB-C cable.
#include <Arduino.h>

// The LED is on GPIO27 and is wired "active low": LOW = on, HIGH = off.
const int LED_ON = LOW;
const int LED_OFF = HIGH;

void setup() {
  Serial.begin(115200);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, LED_ON);
  Serial.println("LED ON");
  delay(1000);

  digitalWrite(LED_BUILTIN, LED_OFF);
  Serial.println("LED OFF");
  delay(1000);
}
