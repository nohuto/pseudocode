/*
 * XREFs of ?s_HueSwatchToColor@CLauncherPersonalizeUI@@CA_NPEBUHueSwatchColors@@HHPEAK@Z @ 0x18045962C
 * Callers:
 *     ?_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z @ 0x180455EA4 (-_HandleSliderUpdatedEvent@CLauncherPersonalizeUI@@AEAAJPEAUSliderUpdatedParams@@@Z.c)
 *     ?_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z @ 0x18045628C (-_HueSwatchFromHueSwatchAndColor@CLauncherPersonalizeUI@@AEAAXKPEBUHueSwatchColors@@HHPEAIPEAH@Z.c)
 *     ?s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z @ 0x180459600 (-s_HueSwatchFallbackColorToColor@CLauncherPersonalizeUI@@CAKPEBUHueSwatchColors@@HHK@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherPersonalizeUI::s_HueSwatchToColor(
        const struct HueSwatchColors *a1,
        unsigned int a2,
        int a3,
        unsigned int *a4)
{
  char v4; // r10

  v4 = 0;
  *a4 = 0;
  if ( a2 <= 0x11 && a3 >= 0 && a3 < *((_DWORD *)a1 + 20 * (int)a2) )
  {
    v4 = 1;
    *a4 = *((_DWORD *)a1 + 20 * (int)a2 + a3 + 2);
  }
  return v4;
}
