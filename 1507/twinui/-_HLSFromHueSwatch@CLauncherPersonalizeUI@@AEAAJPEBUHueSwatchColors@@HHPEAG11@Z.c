/*
 * XREFs of ?_HLSFromHueSwatch@CLauncherPersonalizeUI@@AEAAJPEBUHueSwatchColors@@HHPEAG11@Z @ 0x180455E24
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherPersonalizeUI::_HLSFromHueSwatch(
        CLauncherPersonalizeUI *this,
        const struct HueSwatchColors *a2,
        unsigned int a3,
        int a4,
        WORD *pwHue,
        WORD *pwLuminance,
        WORD *pwSaturation)
{
  unsigned int v7; // ebx

  v7 = 1;
  if ( a3 > 0x11 || a4 < 0 || a4 >= *((_DWORD *)a2 + 20 * (int)a3) )
  {
    *pwHue = 0;
    *pwSaturation = 0;
    *pwLuminance = 0;
  }
  else
  {
    v7 = 0;
    ColorRGBToHLS(*((_DWORD *)a2 + 20 * (int)a3 + a4 + 2), pwHue, pwLuminance, pwSaturation);
  }
  return v7;
}
