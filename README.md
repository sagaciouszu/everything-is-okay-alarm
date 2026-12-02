# Everything Is Okay — Open-Source Ambient Safety Hub

An open-source, subscription-free environmental monitor and multi-modal alert system built on **M5Stack** hardware for seniors, people with disabilities, and anyone experiencing sensory loss (such as reduced smell or hearing).

## Why This Exists
Many off-the-shelf home sensors rely on shrill alarms, odors, or smartphone apps with ongoing fees. As we age or live with sensory disabilities, it is easy to miss a stove burner left on, stagnant air, or a drop in indoor air quality. 

This system uses **solder-free, plug-and-play Grove modules** to confirm that the home environment is safe—or alert the user in whichever modality works best for them:
* **Visual:** High-contrast E-Ink status board (**PaperS3**), color screen (**CoreS3**), or ambient **RGB LED** cues.
* **Auditory:** Clear spoken prompts via the **CoreS3** or portable **StickS3** speaker.
* **Tactile:** Distinct haptic patterns via a **Vibration Motor Unit** on the bedside/pocket node.

## Hardware Architecture
The system splits into two wireless nodes communicating locally over **ESP-NOW** (no internet or cloud subscription required):

1. **Central Room Hub** *(Testing **PaperS3** vs. **CoreS3** side-by-side for daily usability)*
   * **Unit HUB (1-to-3 Grove Expander):** Chains all three I2C environmental sensors on one port:
     * **ENV Pro Unit (BME688)** (`0x77`) — Temperature, humidity, barometric pressure, and VOCs.
     * **MQ-5 Gas Unit** (`0x11`) — Combustible gas detection (propane/LPG and natural gas/methane).
     * **CO2L Unit (SCD41)** (`0x62`) — True NDIR carbon dioxide monitoring.
2. **Personal Alert Node (M5StickS3)**
   * Portable bedside or pocket companion receiving real-time status packets.
   * **Unit PbHUB v1.1** (`0x61`) — Drives external **Vibration Motor Unit** and **RGB LED Unit** outputs alongside the StickS3's built-in 1W speaker.

## Repository Layout
* `/firmware/hub-papers3` — Firmware for the 4.7" E-Ink hub variant.
* `/firmware/hub-cores3` — Firmware for the 2.0" color touchscreen + voice hub variant.
* `/firmware/node-sticks3` — Firmware for the portable StickS3 alert receiver.
* `/shared` — Shared ESP-NOW data structures and alert threshold definitions.
* `/docs` — No-solder wiring maps and side-by-side accessibility testing notes.

## Status
* [x] Hardware architecture & I2C address mapping
* [ ] Core sensor polling & ESP-NOW telemetry packet (`shared/protocol.h`)
* [ ] PaperS3 vs. CoreS3 UI & user testing documentation
* [ ] Video build & caregiver setup guide

## License
Released under the [MIT License](LICENSE) — free to build, modify, and share with zero fees.
