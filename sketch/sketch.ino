// https://github.com/dvarrel/DHT22
#include <DHT22.h>

DHT22 dht22(8);

void setup() {
  // put your setup code here, to run once:
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

  float t = dht22.getTemperature();
  float h = dht22.getHumidity();
  
  Serial.print("h=");
  Serial.print(h,1);
  Serial.print(" ");
  Serial.print("t=");
  Serial.println(t,1);

  delay(2000);
}
