# Contador de pasos con ESP32 y BNO085

## Descripción
Proyecto que utiliza un ESP32 y un sensor BNO085 para contar pasos mediante el algoritmo interno del sensor.

## Materiales
- ESP32
- Sensor BNO085
- Cables de conexión

## Conexiones
| BNO085 | ESP32 |
|--------|-------|
| VIN    | 3.3V  |
| GND    | GND   |
| SDA    | GPIO21|
| SCL    | GPIO22|

## Instalación
1. Instalar librerías "Adafruit_BNO08x", "Adafruit_BusIO" y "Adafruit Unified Sensor" en Arduino IDE.
2. Subir el código al ESP32.
3. Abrir monitor serie a 115200 baudios.

## Uso
- Caminar con el sensor fijado al cinturón, zapato o pierna.
- Observar el conteo de pasos en el monitor serie.

