#include <string>
#include "pl/api/memory/Hook.h"

LL_AUTO_STATIC_HOOK(
    FloatOption_ctor,
    memory::HookPriority::Normal,
    "F5 23 04 A9 ?? ?? ?? ?? E8 0B 40 F9 E0 03 C0 3D A8 0A 00 F9 A0 02 80 3D ?? ?? ?? 14 E2 87 40 A9",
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
    if (a6 == "gfx_gamma") a9 = 10.0f;
    return origin(a1,a2,a3,a4,a5,a6,a7,a8,a9,a10);
}