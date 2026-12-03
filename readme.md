# 🚦 Arduino Smart Traffic Light

![Arduino Smart Traffic Light](prototype.png)

**Interactive Pedestrian Traffic Light | Arduino UNO R3**

A physical interactive system designed to simulate a pedestrian crossing, combining electronic components, programming and human-computer interaction.

Developed as part of the Digital Interaction and Multimedia degree (PEC2).

---

# 🇬🇧 English

## 1. Project Overview

Arduino Smart Traffic Light is an interactive prototype that simulates a pedestrian traffic light system.

The user can request permission to cross by pressing a physical button. The Arduino processes this input and controls the traffic light sequence, providing feedback through LED indicators, an LCD display and acoustic signals.

The project explores tangible interaction by connecting physical user actions with electronic responses.

## 2. Features

- 🚦 **Traffic Light System:** Three LEDs represent green, yellow and red traffic signals.
- 🔘 **Physical Interaction:** Push-button control to request pedestrian crossing.
- 📟 **LCD Interface:** 16x2 LCD display showing system information and countdown.
- 🔊 **Acoustic Feedback:** Piezo buzzer providing audible signals.
- ⏱️ **Automated Sequence:** Programmed transitions between traffic light states.

## 3. Hardware Components

| Component | Description |
|---|---|
| Arduino UNO R3 | Main microcontroller |
| LCD 16x2 | Information display |
| LEDs | Red, yellow and green indicators |
| Push Button | User input |
| Piezo Buzzer | Acoustic feedback |
| Potentiometer | LCD contrast adjustment |
| Resistors | Electrical current limitation |
| Breadboard | Circuit prototyping |

## 4. Technologies

- Arduino IDE
- C/C++
- LiquidCrystal Library
- Tinkercad Circuits

## 5. How It Works

1. **Initial State:** Green LED is active, allowing vehicles to pass.
2. **User Interaction:** The pedestrian presses the physical button.
3. **Transition:** The yellow LED activates, indicating a transition period.
4. **Pedestrian Crossing:** The red LED activates, the buzzer provides an acoustic signal and the LCD displays a countdown.
5. **System Reset:** The sequence finishes and the system returns to its initial state.

## 6. Circuit Diagram

The electronic circuit was assembled using Arduino UNO R3 and a breadboard.

![Circuit Diagram](circuit-diagram.png)

**Tinkercad Simulation:** [View Circuit](imagenTinker.png)

## 7. Source Code

The Arduino source code is available in the `src` directory.

## 8. Demo Video

▶️ [Watch the project demonstration on YouTube](https://youtu.be/7H0qa2CJTQ0)

## 9. Documentation

The complete project documentation, including the development process and technical details, is available in the `docs` directory.

## 10. Future Improvements

- Integration of presence detection sensors.
- Implementation of non-blocking timing using `millis()`.
- Bluetooth connectivity for remote interaction.
- Additional accessibility features.

---

# 🇪🇸 Español

## 1. Descripción del proyecto

Arduino Smart Traffic Light es un prototipo interactivo que simula el funcionamiento de un semáforo para peatones.

El usuario puede solicitar el paso mediante un pulsador físico. Arduino procesa esta entrada y controla la secuencia del semáforo, proporcionando información mediante indicadores LED, una pantalla LCD y señales acústicas.

El proyecto explora la interacción tangible conectando las acciones físicas del usuario con respuestas electrónicas.

## 2. Funcionalidades

- 🚦 **Sistema de semáforo:** Tres LEDs representan las señales verde, amarilla y roja.
- 🔘 **Interacción física:** Pulsador para solicitar el paso de peatones.
- 📟 **Interfaz LCD:** Pantalla de 16x2 caracteres que muestra información y una cuenta atrás.
- 🔊 **Avisos acústicos:** Buzzer piezoeléctrico para proporcionar señales sonoras.
- ⏱️ **Secuencia automatizada:** Transiciones programadas entre los diferentes estados del semáforo.

## 3. Componentes electrónicos

| Componente | Descripción |
|---|---|
| Arduino UNO R3 | Microcontrolador principal |
| LCD 16x2 | Pantalla informativa |
| LEDs | Indicadores rojo, amarillo y verde |
| Pulsador | Entrada del usuario |
| Buzzer piezoeléctrico | Señal acústica |
| Potenciómetro | Ajuste del contraste LCD |
| Resistencias | Limitación de corriente |
| Protoboard | Montaje del circuito |

## 4. Tecnologías utilizadas

- Arduino IDE
- C/C++
- Librería LiquidCrystal
- Tinkercad Circuits

## 5. Funcionamiento

1. **Estado inicial:** El LED verde permanece encendido, permitiendo el paso de vehículos.
2. **Interacción del usuario:** El peatón pulsa el botón físico.
3. **Transición:** Se activa el LED amarillo para indicar el cambio de estado.
4. **Paso de peatones:** Se enciende el LED rojo, el buzzer proporciona una señal acústica y la pantalla LCD muestra una cuenta atrás.
5. **Reinicio del sistema:** Finaliza la secuencia y el sistema vuelve al estado inicial.

## 6. Esquema del circuito

El circuito electrónico se ha montado utilizando Arduino UNO R3 y una protoboard.

![Esquema del circuito](circuit-diagram.png)

**Simulación en Tinkercad:** [Ver circuito](imagenTinker.png)

## 7. Código fuente

El código fuente de Arduino se encuentra disponible en el directorio `src`.

## 8. Vídeo demostrativo

▶️ [Ver demostración del proyecto en YouTube](https://youtu.be/7H0qa2CJTQ0)

## 9. Documentación

La memoria completa del proyecto, incluyendo el proceso de desarrollo y los detalles técnicos, está disponible en el directorio `docs`.

## 10. Posibles mejoras futuras

- Integración de sensores de detección de presencia.
- Implementación de temporizadores no bloqueantes mediante `millis()`.
- Conectividad Bluetooth para interacción remota.
- Incorporación de nuevas funcionalidades de accesibilidad.

---

**Project:** PEC2 – Digital Interaction and Multimedia  
**Platform:** Arduino UNO R3
