unsigned int samples[5];
byte cursor = 0, count = 0;

void setup() {
  pinMode(9, OUTPUT);
  pinMode(10, INPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(9, LOW);
  delayMicroseconds(2);
  digitalWrite(9, HIGH);
  delayMicroseconds(10);
  digitalWrite(9, LOW);
  unsigned long duration = pulseIn(10, HIGH, 25000);
  if (duration < 116 || duration > 23324) {
    count = cursor = 0;
    Serial.println("Out of range");
  } else {
    samples[cursor] = (duration + 29) / 58;
    cursor = (cursor + 1) % 5;
    if (count < 5) ++count;
    unsigned int sorted[5];
    for (byte i = 0; i < count; ++i) sorted[i] = samples[i];
    for (byte i = 1; i < count; ++i) {
      unsigned int value = sorted[i];
      byte j = i;
      while (j > 0 && sorted[j - 1] > value) {
        sorted[j] = sorted[j - 1];
        --j;
      }
      sorted[j] = value;
    }
    Serial.print(sorted[count / 2]);
    Serial.println(" cm");
  }
  delay(70);
}
