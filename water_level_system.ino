// Pin definitions
const int lowSensor = A0;
const int highSensor = A1;
const int tempSensor = A3;
const int relayPin = 7;

// Threshold values (adjust based on your sensor)
int threshold = 500;

void setup() {
  Serial.begin(9600);
  pinMode(relayPin, OUTPUT);

  // Initially turn pump OFF
  digitalWrite(relayPin, LOW);
}

void loop() {
  int lowValue = analogRead(lowSensor);
  int highValue = analogRead(highSensor);
  int tempValue = analogRead(tempSensor);

  Serial.print("Low Sensor: ");
  Serial.print(lowValue);
  Serial.print("  High Sensor: ");
  Serial.print(highValue);
  Serial.print("  Temp: ");
  Serial.println(tempValue);

  // Logic
  if (lowValue < threshold) {
    // Water is low → turn ON pump
    digitalWrite(relayPin, HIGH);
    Serial.println("Pump ON (Water Low)");
  }
  else if (highValue > threshold) {
    // Tank full → turn OFF pump
    digitalWrite(relayPin, LOW);
    Serial.println("Pump OFF (Tank Full)");
  }

  delay(1000);
}
