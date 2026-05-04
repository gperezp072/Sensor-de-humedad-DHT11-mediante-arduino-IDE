#include <DHT.h>

// Definir el pin y tipo del sensor DHT
#define DHTPIN 2      // Pin al que está conectado el sensor
#define DHTTYPE DHT11 // O puedes usar DHT22, si es el caso

DHT dht(DHTPIN, DHTTYPE); // Crear el objeto del sensor

void setup() {
  // Iniciar comunicación serie a 9600 baudios
  Serial.begin(9600);
  // Iniciar el sensor DHT
  dht.begin();
}

void loop() {
  // Esperar 2 segundos entre lecturas
  delay(2000);

  // Leer la humedad
  float humedad = dht.readHumidity();
  // Leer la temperatura en grados Celsius
  float temperaturaC = dht.readTemperature();
  // Leer la temperatura en grados Fahrenheit
  float temperaturaF = dht.readTemperature(true);

  // Verificar si hay un error en la lectura
  if (isnan(humedad) || isnan(temperaturaC) || isnan(temperaturaF)) {
    Serial.println("Error al leer los datos del sensor");
    return;
  }

  // Imprimir los datos en el formato esperado por C#
  Serial.print("Humedad: ");
  Serial.print(humedad);
  Serial.print(" % ");
  Serial.print("Temperatura: ");
  Serial.print(temperaturaC);
  Serial.print(" *C ");
  Serial.print(temperaturaF);
  Serial.println(" *F");
}
