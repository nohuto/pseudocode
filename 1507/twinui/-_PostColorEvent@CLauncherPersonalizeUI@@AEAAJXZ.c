/*
 * XREFs of ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458244
 * Callers:
 *     ?_SelectColor@CLauncherPersonalizeUI@@AEAAJHHPEAV?$DynamicArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0A@@DirectUI@@PEBUHueSwatchColors@@@Z @ 0x1804588D8 (-_SelectColor@CLauncherPersonalizeUI@@AEAAJHHPEAV-$DynamicArray@PEAV-$CSafeElementPtr@VElement@D.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z @ 0x180458958 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z.c)
 * Callees:
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18006286C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z @ 0x180459600 (-s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_PostColorEvent(CLauncherPersonalizeUI *this)
{
  unsigned int Color; // eax
  int v3; // ebx
  unsigned int v4; // eax
  int v5; // eax

  Color = CImmersiveColor::GetColor(0x10u);
  v3 = CLauncherPersonalizeUI::s_HueSwatchFallbackColorToColor(
         (const struct HueSwatchColors *)dword_180729970,
         *((_DWORD *)this + 26),
         *((_DWORD *)this + 31),
         Color);
  v4 = CImmersiveColor::GetColor(9u);
  v5 = CLauncherPersonalizeUI::s_HueSwatchFallbackColorToColor(
         (const struct HueSwatchColors *)dword_1807293D0,
         *((_DWORD *)this + 25),
         *((_DWORD *)this + 30),
         v4);
  return CLauncherPersonalizeUI::_PostColorEvent(this, v5, v3);
}
