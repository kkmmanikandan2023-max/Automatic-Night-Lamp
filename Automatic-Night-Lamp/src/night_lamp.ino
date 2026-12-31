// Automatic Night Lamp using LDR Sensor

const int ldrPin = A0;
const int ledPin = 9;

const int threshold = 500;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  // Read light sensor
  int lightValue = analogRead(ldrPin);

  // Display sensor value
  Serial.print("Light Value: ");
  Serial.println(lightValue);

  // Control LED based on light
  if (lightValue < threshold) {
    digitalWrite(ledPin, HIGH);
    Serial.println("Dark - LED ON");
  }
  else {
    digitalWrite(ledPin, LOW);
    Serial.println("Bright - LED OFF");
  }

  // Read sensor every 500 milliseconds
  delay(500);
}