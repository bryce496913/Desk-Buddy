#pragma once

#include <Arduino.h>

#include "Config.h"

#if DESK_BUDDY_DIAGNOSTICS
void beginDiagnostics();
void updateDiagnostics(uint32_t now);
// Called by the sketch with the time each drawn face frame took.
void recordDiagnosticFrameTime(uint32_t elapsedUs);
#endif
