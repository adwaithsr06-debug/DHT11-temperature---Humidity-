#include "DHT.h"
#define DHTpin 5
#define DHTtype DHT11
DHT dht(DHTpin,DHTtype);  
void setup() {
Serial.begin(9600);
dht.begin();

}

void loop() {
float temp=dht.readTemperature();
float hum=dht.readHumidity();
if(isnan(temp)||isnan(hum)){
  Serial.println("sensor error");
  delay(300);
}
Serial.print("temprature=");
Serial.print(temp);
Serial.println("C");
delay(300);
Serial.print("humidity=");
Serial.print(hum);
Serial.println("%");
delay(300);

}
