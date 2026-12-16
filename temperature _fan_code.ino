const int tempPin = A0;
const int fanPin = 9;

float temperature;
int sensorValue;

void setup()
{
  pinMode(fanPin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  sensorValue = analogRead(tempPin);

  float voltage = sensorValue * (5.0 / 1023.0);

  temperature = (voltage - 0.5) * 100.0;

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  if (temperature >= 30)
  {
    digitalWrite(fanPin, HIGH);
    Serial.println("Fan ON");
  }
  else
  {
    digitalWrite(fanPin, LOW);
    Serial.println("Fan OFF");
  }

  delay(1000);
}
