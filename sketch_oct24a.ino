
void setup() {
  Serial2.begin(9600, SERIAL_8N1, 4, 9);
}

void loop() {
  Serial2.println("Forward");
  delay(1000);
  Serial2.println("stop_it");
}
