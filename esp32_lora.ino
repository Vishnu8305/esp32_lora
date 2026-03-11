/*************************************************
 * ESP32 LoRa Manual AT Command Bridge
 * - You type AT commands manually
 * - ESP32 just forwards UART
 *************************************************/

#define LORA_RX 16
#define LORA_TX 17

HardwareSerial loraSerial(2);

void setup() {
  Serial.begin(115200);   // PC Serial Monitor
  loraSerial.begin(115200, SERIAL_8N1, LORA_RX, LORA_TX);
  delay(1000);

  Serial.println("=================================");
  Serial.println(" ESP32 LoRa AT MANUAL MODE READY ");
  Serial.println(" Type AT commands below ");
  Serial.println("=================================");
}

void loop() {
  // PC → LoRa
  while (Serial.available()) {
    loraSerial.write(Serial.read());
  }

  // LoRa → PC
  while (loraSerial.available()) {
    Serial.write(loraSerial.read());
  }
}
