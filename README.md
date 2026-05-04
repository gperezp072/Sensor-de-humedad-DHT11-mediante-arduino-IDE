# Monitor de Humedad y Temperatura (Arduino + C#)

##  Descripción del Proyecto
Este proyecto es un sistema integral de monitoreo ambiental que combina hardware y software. Utiliza un sensor **DHT11** conectado a un **Arduino** para capturar datos de humedad y temperatura, los cuales son transmitidos mediante comunicación serial a una aplicación de escritorio personalizada en **C#**.

Fue desarrollado para demostrar la integración de sistemas embebidos con interfaces de usuario (GUI) profesionales:

##  Tecnologías Utilizadas
- **Hardware:** Arduino Uno, Sensor DHT11 (Humedad y Temperatura).
- **Lenguajes:** C++ (Arduino Sketch) y C# (.NET Core/Framework).
- **Herramientas:** Visual Studio 2022, Arduino IDE, Comunicación Serial (UART).

##  Características Principales
- **Lectura en tiempo real:** Procesamiento de señales del sensor cada 2 segundos.
- **Interfaz Gráfica:** Visualización amigable de los datos en Windows Forms.
- **Manejo de Errores:** Sistema de validación para detectar fallas en la lectura del sensor.
- **Conversión de Unidades:** Cálculo automático de temperatura en grados Celsius y Fahrenheit.

##  Estructura del Repositorio
- `/Arduino`: Contiene el archivo `.ino` con la lógica de control y lectura del sensor.
- `/CSharp_App`: Código fuente de la interfaz de usuario en Visual Studio.
- `/Docs`: (Opcional) Diagramas de conexión y capturas de pantalla de la interfaz.

##  Instalación y Uso
1. Carga el código de la carpeta `Arduino/` en tu placa.
2. Conecta el sensor DHT11 al pin digital 2 .
3. Abre la solución de C# en Visual Studio, verifica el puerto COM y ejecuta la aplicación. Si estas utilizando un puerto com diferente al mio puedes poner el arduino en el puerto correcto o modificar el código para el puerto que tu vayaas a utilizar.

---
**Desarrollado por:** Genaro Pérez Pineda
*Estudiante de Ingeniería Mecatrónica*
