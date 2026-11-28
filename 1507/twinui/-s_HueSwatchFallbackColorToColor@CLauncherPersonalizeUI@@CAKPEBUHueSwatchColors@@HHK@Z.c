/*
 * XREFs of ?s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z @ 0x180459600
 * Callers:
 *     ?_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180458244 (-_PostColorEvent@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ @ 0x1804584A0 (-_SaveColorsAndMRUList@CLauncherPersonalizeUI@@AEAAXXZ.c)
 * Callees:
 *     ?s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z @ 0x18045962C (-s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::s_HueSwatchFallbackColorToColor(
        const struct HueSwatchColors *a1,
        int a2,
        int a3,
        unsigned int a4)
{
  bool v5; // al
  unsigned int v6; // ecx
  unsigned int v8[6]; // [rsp+20h] [rbp-18h] BYREF

  v5 = CLauncherPersonalizeUI::s_HueSwatchToColor(a1, a2, a3, v8);
  v6 = v8[0];
  if ( !v5 )
    return a4;
  return v6;
}
