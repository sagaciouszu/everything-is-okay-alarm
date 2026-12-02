#pragma once
#include <stdint.h>

enum AlertLevel : uint8_t {
  STATUS_OK = 0,       // Everything is okay
  STATUS_CAUTION = 1,  // Elevated CO2 / poor ventilation / temp shift
  STATUS_DANGER = 2    // Combustible gas (MQ-5) or hazardous VOC threshold
};

enum AlertModality : uint8_t {
  MODE_VISUAL = 1 << 0,
  MODE_AUDIO  = 1 << 1,
  MODE_HAPTIC = 1 << 2
};

struct __attribute__((packed)) EnvStatusPacket {
  uint8_t version = 1;
  AlertLevel status;
  uint8_t enabled_modalities; // Bitmask of AlertModality
  float temperature_c;
  float humidity_pct;
  uint16_t co2_ppm;
  uint16_t voc_index;
  uint16_t gas_raw;
};
