/*
 * XREFs of IsGetColorFromPreferencePresent @ 0x18010D294
 * Callers:
 *     ?LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ @ 0x18039CDD0 (-LoadTransparentColor@CSplashScreenConfiguration@SplashScreen@@MEAA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FEB7 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetColorFromPreferencePresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB5F8 == 1 )
    return 1;
  if ( dword_1804DB5F8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"@B", &v1) < 0 )
    return 0;
  result = v1;
  dword_1804DB5F8 = 2 - (v1 != 0);
  return result;
}
