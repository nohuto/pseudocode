/*
 * XREFs of ?SetValue@ColorSetting_AppsUseLightTheme@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180150BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsUseLightTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsUseLightTheme *this,
        char a2)
{
  unsigned int v3; // [rsp+10h] [rbp+10h]

  HIBYTE(v3) = -(a2 != 0);
  LOBYTE(v3) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 24;
  BYTE1(v3) = (unsigned int)(a2 != 0 ? -1 : -16777216) >> 16;
  BYTE2(v3) = (unsigned __int16)-(a2 != 0) >> 8;
  return SystemSettings::Personalization::ColorSingleton::SetBaseApplicationColor(a2 != 0 ? -1 : -16777216, v3);
}
