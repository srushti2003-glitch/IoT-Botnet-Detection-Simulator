
/*
  IoT Botnet Behaviour Detection Simulator
  Board: ESP32-S3 Dev Module
  Purpose: Generate simulated IoT traffic behaviour
*/

const unsigned long INTERVAL = 2000;
unsigned long previousTime = 0;

int normalCount = 0;
int suspiciousCount = 0;

void setup() {
  Serial.begin(115200);
  delay(1500);

  Serial.println("==================================");
  Serial.println("IoT BOTNET BEHAVIOUR SIMULATOR");
  Serial.println("ESP32-S3 INITIALISED");
  Serial.println("==================================");
  Serial.println("Time,Device,Packets,Connections,Status");
}

void loop() {
  unsigned long currentTime = millis();

  if (currentTime - previousTime >= INTERVAL) {
    previousTime = currentTime;

    int cycle = (normalCount + suspiciousCount) % 10;

    if (cycle < 7) {
      normalCount++;

      Serial.print(currentTime);
      Serial.print(",IoT_Device_01,");
      Serial.print(5 + (normalCount % 5));
      Serial.print(",");
      Serial.print(1 + (normalCount % 3));
      Serial.println(",NORMAL");

    } else {
      suspiciousCount++;

      Serial.print(currentTime);
      Serial.print(",IoT_Device_01,");
      Serial.print(80 + (suspiciousCount % 20));
      Serial.print(",");
      Serial.print(25 + (suspiciousCount % 15));
      Serial.println(",SUSPICIOUS");
    }
  }
}
