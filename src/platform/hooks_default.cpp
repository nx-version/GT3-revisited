// The platform hooks (platform/hooks.h) on the platforms without their own: nothing.

#if !defined(__SWITCH__)

#include "platform/hooks.h"

#include <thread>

namespace gt3r::platform {

void background_thread() {}
void let_go(std::thread thread) { thread.detach(); }
unsigned worker_cores() { return std::thread::hardware_concurrency(); }

void on_start() {}
void on_quit() {}

double gpu_wait_ms(double present_ms, double, double) { return present_ms; }

void on_race_start() {}

} // namespace gt3r::platform

#endif
