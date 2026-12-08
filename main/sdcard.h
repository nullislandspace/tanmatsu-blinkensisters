#pragma once

#include <stdbool.h>
#include "esp_err.h"

// Mount the SD card at /sd through the BSP storage layer
esp_err_t sdcard_init(void);

// Check if SD card is mounted
bool sdcard_is_mounted(void);
