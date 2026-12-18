const int SOIL_PIN  = A0;
const int RELAY_PIN = 7;
const int DRY_THRESHOLD = 600;  // higher reading = drier soil
const int WET_THRESHOLD = 450;  // hysteresis stops the pump flickering

void setup() {
  Serial.begin(9600);
  pinMode(RELAY_PIN, OUTPUT);
  digitalWrite(RELAY_PIN, HIGH);  // active-LOW relay: HIGH = pump OFF
}

void loop() {
  int moisture = analogRead(SOIL_PIN);
  Serial.println(moisture);

  if (moisture > DRY_THRESHOLD)      digitalWrite(RELAY_PIN, LOW);   // pump ON
  else if (moisture < WET_THRESHOLD) digitalWrite(RELAY_PIN, HIGH);  // pump OFF
  delay(1000);
}