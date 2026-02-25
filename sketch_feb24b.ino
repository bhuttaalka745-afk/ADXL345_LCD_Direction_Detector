#include <Wire.h>
#include <LiquidCrystal.h>
#define ADXL345 0x53
int16_t AccX, AccY, AccZ;
float Ax, Ay, Az;
const int rs = 12, en = 11, d4 = 5, d5 = 4, d6 = 3, d7 = 2;
LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

void setup() 
{
  Wire.begin();
  Serial.begin(9600);
  lcd.begin(16, 2);

  Wire.beginTransmission(ADXL345);
  Wire.write(0x2D);
  Wire.write(0x08);
  Wire.endTransmission();

  lcd.print("ADXL345 Ready");
  delay(2000);
  lcd.clear();
}

void loop() 
{

  Wire.beginTransmission(ADXL345);
  Wire.write(0x32);
  Wire.endTransmission(false);
  Wire.requestFrom(ADXL345, 6, true);

  AccX = Wire.read() | (Wire.read() << 8);
  AccY = Wire.read() | (Wire.read() << 8);
  AccZ = Wire.read() | (Wire.read() << 8);

  Ax = AccX * 0.0039;
  Ay = AccY * 0.0039;
  Az = AccZ * 0.0039;

  lcd.clear();

  if (Ax > 0.5) 
  {
    lcd.print("RIGHT");
  }
  else if (Ax < -0.5) 
  {
    lcd.print("LEFT");
  }
  else if (Ay > 0.5) 
  {
    lcd.print("UP");
  }
  else if (Ay < -0.5)
   {
    lcd.print("DOWN");
  }
  else 
  {
    lcd.print("CENTER");
  }

  delay(300);
}
