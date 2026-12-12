#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  lcd.clear();

  lcd.print(".");
  delay(1000);

  lcd.print(".");
  delay(1000);

  lcd.print(".");
  delay(1000);

  lcd.clear();

  lcd.print("I");
  delay(250);
  lcd.print(" hope");
  delay(280);
  lcd.print(" you");
  delay(250);
  lcd.print(" never");
  delay(470);
  lcd.setCursor(0, 1);
  lcd.print("feel");
  delay(400);
  lcd.print(" the");
  delay(300);
  lcd.print(" things");
  delay(300);

  lcd.clear();
  delay(100);

  lcd.print("you");
  delay(400);
  lcd.print(" put");
  delay(300);
  lcd.print(" me");
  delay(300);
  lcd.setCursor(0, 1); 
  lcd.print("through");
  delay(300);

  lcd.clear();
  delay(300);

  lcd.print("Cause");
  delay(200);
  lcd.print(" I");
  delay(200);
  lcd.print(" want");
  delay(200);
  lcd.setCursor(0, 1);
  lcd.print("what's");
  delay(300);
  lcd.print(" best");
  delay(300);
  lcd.print(" for");
  delay(150);
  lcd.clear();
  delay(100);
  lcd.setCursor(0, 1);
  lcd.print("             you");
  delay(400);

  lcd.clear();
  delay(250);

  lcd.print("And");
  delay(100);
  lcd.print(" I");
  delay(210);
  lcd.print(" hope");
  delay(280);
  lcd.print(" the");
  delay(250);
  lcd.setCursor(0, 1);
  lcd.print("day");
  delay(270);
  lcd.print(" will");
  delay(300);
  lcd.print(" come");
  delay(200);

  lcd.clear();
  delay(300);

  lcd.print("that");
  delay(300);
  lcd.print(" you");
  delay(300);
  lcd.print(" see");
  delay(300);
  lcd.print(" it");
  delay(300);
  lcd.setCursor(0, 1);
  lcd.print("through");
  delay(300);

  lcd.clear();
  delay(300);

  lcd.print("Cause");
  delay(200);
  lcd.print(" I");
  delay(200);
  lcd.print(" did");
  delay(200);
  lcd.setCursor(0, 1);
  lcd.print("all");
  delay(300);
  lcd.print(" this");
  delay(300);
  lcd.print(" for");
  delay(250);
  lcd.clear();
  delay(200);
  lcd.setCursor(0, 1);
  lcd.print("             you");
  delay(400);

  lcd.clear();
  delay(550);

  lcd.print("I");
  delay(210);
  lcd.print(" hope");
  delay(280);
  lcd.print(" that");
  delay(250);
  lcd.print(" I");
  delay(250);
  lcd.setCursor(0, 1);
  lcd.print("can");
  delay(250);
  lcd.print(" find");
  delay(270);
  lcd.print(" the");
  delay(300);
  lcd.clear();
  lcd.setCursor(0, 1);
  lcd.print("           peace");
  delay(600);

  lcd.clear();
  delay(250);

  lcd.print("And");
  delay(300);
  lcd.print(" somebody");
  delay(310);
  lcd.setCursor(0, 1);
  lcd.print("else");
  delay(380);
  lcd.print(" would");
  delay(370);
  lcd.print(" give");
  delay(400);

  lcd.clear();

  lcd.print("it");
  delay(300);
  lcd.print(" to");
  delay(310);
  lcd.print(" me");
  delay(310);

  lcd.clear();
  delay(350);

  lcd.print("But");
  delay(300);
  lcd.print(" I");
  delay(210);
  lcd.print(" just");
  delay(280);
  lcd.print(" can't");
  delay(270);
  lcd.setCursor(0, 1);
  lcd.print("with");
  delay(300);
  lcd.print(" all");
  delay(300);
  lcd.print(" these");
  delay(300);

  lcd.clear();
  delay(250);

  lcd.print("eyes");
  delay(550);
  lcd.print(" over");
  delay(500);
  lcd.print(" me");
  delay(930);
  lcd.clear();
  delay(200);
  lcd.setCursor(0, 1);
  lcd.print("    over");
  delay(500);
  lcd.print(" me");
  delay(880);

  lcd.clear();
  delay(300);
  lcd.noBacklight();

}

void loop() {
}