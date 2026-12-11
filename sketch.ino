#include <Wire.h>
#include <DHT.h>
#include <LiquidCrystal_I2C.h>
#include<Adafruit_BMP085.h>
LiquidCrystal_I2C lcd(0x27,16,2);
Adafruit_BMP085 press;
#define DHTPIN 19
#define DHTTYPE DHT22
DHT temp(DHTPIN,DHTTYPE);
#define gas 35
#define red 2
#define green 4

void setup() {
  Serial.begin(9600);
  Wire.begin(21,22);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,1);
  lcd.println("LCD BEGINING.....");
  delay(1000);
  lcd.clear();
  pinMode(red,OUTPUT);
  pinMode(green,OUTPUT);
  temp.begin();
  if(!press.begin(0x76)){
    Serial.println("NOT FOUND AT 0x76");
  }
  if(!press.begin(0x77)){
    Serial.println("NOT FOUND AT 0x77");
  }

  Serial.println("SENSOR SYSTEM INITIALIZING.....");
  delay(1000);
  lcd.clear();
}

void loop() {
  float pressure = press.readPressure()/100;
  float temperature =temp.readTemperature();
  float gasvalue=analogRead(gas);
  lcd.clear();
  lcd.setCursor(0,1);
  lcd.print("P:");
  lcd.print(pressure,1);
  lcd.print("hPa");
  lcd.print("G:");
  lcd.print(gasvalue);
  lcd.setCursor(0,0);
  lcd.print("TEMP:");
  lcd.print(temperature);
  lcd.print("C");
  delay(2000);

  if(temperature > 30 && pressure < 500 )
  {
    digitalWrite(green,LOW);
    digitalWrite(red,HIGH);
  }
  else{
    digitalWrite(green,HIGH);
    digitalWrite(red,LOW);
  }
}
