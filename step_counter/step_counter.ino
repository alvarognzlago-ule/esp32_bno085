#include <Wire.h>
#include <Adafruit_BNO08x.h>

Adafruit_BNO08x bno = Adafruit_BNO08x();
sh2_SensorValue_t sensorValue;

void setup() {
  Serial.begin(115200);
  while (!Serial) delay(10);

  Serial.println("Iniciando BNO085 Step Counter...");

  // ⚠️ Importante: especificar dirección 0x4B
  if (!bno.begin_I2C(0x4B, &Wire)) {
    Serial.println("No se detecta el BNO085 en 0x4B. Verifica las conexiones.");
    while (1);
  }

  Serial.println("BNO085 detectado correctamente en 0x4B");

  // Activar el contador de pasos
  if (!bno.enableReport(SH2_STEP_COUNTER)) {
    Serial.println("Error al activar Step Counter");
  } else {
    Serial.println("Step Counter activado");
  }
}

void loop() {
  delay(100);

  if (bno.getSensorEvent(&sensorValue)) {
    if (sensorValue.sensorId == SH2_STEP_COUNTER) {
      Serial.print("Pasos detectados: ");
      Serial.println(sensorValue.un.stepCounter.steps);  // campo correcto en versiones recientes
    }
  }
}
