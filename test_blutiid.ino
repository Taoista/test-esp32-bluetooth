#include "BluetoothSerial.h"

BluetoothSerial SerialBT;

void setup() {
  Serial.begin(115200);

  if (!SerialBT.begin("ESP32_SPP")) { // Nombre del dispositivo
    Serial.println("Error al iniciar Bluetooth");
  } else {
    Serial.println("Bluetooth SPP listo");
  }
}

void loop() {
  // Enviar string cada 2 segundos
  SerialBT.println("Hola desde ESP32");
  delay(2000);
}
