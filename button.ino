const int sensorPin = 4;
int displayValue = 0;
int holdCount = 0;
const int holdTime = 20; // holds spike for 20 loops (~200ms)

void setup() {
  Serial.begin(9600);
  pinMode(sensorPin, INPUT);
}

void loop() {
  if (digitalRead(sensorPin) == LOW) {
    long startTime = millis();
    while (digitalRead(sensorPin) == LOW);
    displayValue = millis() - startTime;
    holdCount = holdTime;
  }

  Serial.println(displayValue);

  if (holdCount > 0) {
    holdCount--;
  } else {
    displayValue = 0;
  }

  delay(10);
}
