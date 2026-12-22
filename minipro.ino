int lightSensor = A0;
int co2Sensor = A1;

void setup() {
  Serial.begin(9600);
}

void loop() {

  int light = analogRead(lightSensor);
  int co2 = analogRead(co2Sensor);

  Serial.print(light);
  Serial.print(",");
  Serial.println(co2);

  delay(1000);
}