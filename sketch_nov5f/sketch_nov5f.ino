#include <Wire.h>

void setup() {
  Serial.begin(9600);
  Wire.begin();
  Serial.println("Scanning...");
  bool found = false;
  for (byte a = 1; a < 127; a++) {
    Wire.beginTransmission(a);
    if (Wire.endTransmission() == 0) {
      Serial.print("Found: 0x");
      if (a < 16) Serial.print("0");
      Serial.println(a, HEX);
      found = true;
    }
  }
  if (!found) Serial.println("No I2C devices found");
}

void loop() {}