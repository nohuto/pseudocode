/*
 * XREFs of ?_CalculateLuminosity@@YANK@Z @ 0x18056A440
 * Callers:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ @ 0x1804616B4 (-_UpdateIcon@AccountsSettingsButton@@AEAAJXZ.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18048A830 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 * Callees:
 *     ?_ConvertRGBValueToLinearizedValue@@YANN@Z @ 0x18056A4C0 (-_ConvertRGBValueToLinearizedValue@@YANN@Z.c)
 */

double __fastcall _CalculateLuminosity(int a1)
{
  double v2; // xmm6_8
  double v3; // xmm6_8

  v2 = _ConvertRGBValueToLinearizedValue((double)BYTE1(a1)) * 0.7151999999999999;
  v3 = v2 + _ConvertRGBValueToLinearizedValue((double)(unsigned __int8)a1) * 0.2126;
  return v3 + _ConvertRGBValueToLinearizedValue((double)BYTE2(a1)) * 0.0722;
}
