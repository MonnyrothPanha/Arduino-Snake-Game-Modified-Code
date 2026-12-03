#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  for (int p = 6; p <= 9; p++) pinMode(p, INPUT);
}

void loop() {
  lcd.setCursor(0, 0);
  lcd.print("L R U D");
  lcd.setCursor(0, 1);
  for (int p = 6; p <= 9; p++) {
    lcd.print(digitalRead(p));
    lcd.print(' ');
  }
  delay(50);
}