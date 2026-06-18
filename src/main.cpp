#include <string>
#include "pl/api/memory/Hook.h"

LL_AUTO_STATIC_HOOK(
    FloatOption_ctor,
    memory::HookPriority::Normal,
    "FF C3 02 D1 EB 2B 04 6D E9 23 05 6D FD 7B 06 A9 F9 3B 00 F9 F8 5F 08 A9 F6 57 09 A9 F4 4F 0A A9 FD 83 01 91 59 D0 3B D5 F4 03 05 AA F5 03 04 AA",
    "libminecraftpe.so",
    void*,
    void* a1,
    int a2,
    int a3,
    int a4,
    void* a5,
    std::string& a6,
    float a7,
    float a8,
    float a9,
    float a10
) {
    if (a6 == "gfx_gamma") {
        a7 = 10.0f;
        a8 = 1.0f;
        a9 = 10.0f;
    };
    return origin(a1,a2,a3,a4,a5,a6,a7,a8,a9,a10);
}