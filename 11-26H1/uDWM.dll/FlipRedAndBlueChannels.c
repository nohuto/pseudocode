/*
 * XREFs of ?FlipRedAndBlueChannels@@YAKK@Z
 * Callers:
 *     ?AdjustWindowColorization@CGlassColorizationParameters@@QEAAXPEBTGpCC@@MU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@@Z
 *     ?GetColor_ABGR@CGlassColorizationParameters@@QEBAKXZ
 *     ?GetColor_sRGB@CGlassColorizationParameters@@QEBA?AU_D3DCOLORVALUE@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall FlipRedAndBlueChannels(int a1)
{
  return a1 & 0xFF00FF00 | ((unsigned __int8)a1 << 16) | BYTE2(a1);
}
