#include <LiquidCrystal.h>
#include <DHT.h>

#define DHTTYPE DHT11
#define DHTPIN 2

float wilgotnosc;
float temperatura;

LiquidCrystal lcd_1(12, 11, 6, 5, 4, 3);
DHT dht(DHTPIN, DHTTYPE);

void setup()
{
  Serial.begin(9600);
  dht.begin();

  lcd_1.begin(16, 2);

  lcd_1.print("temperatura:");
  
  lcd_1.setCursor(0, 1);
  
  lcd_1.print("wilgotnosc:");
}

void loop()
{
  wilgotnosc = dht.readHumidity();
  temperatura = dht.readTemperature();

  lcd_1.setCursor(12, 0);
  lcd_1.print(temperatura);

  lcd_1.setCursor(11, 1);
  lcd_1.print(wilgotnosc);

  delay(1000);
}