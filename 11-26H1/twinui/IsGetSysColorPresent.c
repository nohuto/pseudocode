/*
 * XREFs of IsGetSysColorPresent @ 0x180110514
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ @ 0x18039CC60 (-LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18010FEB7 (ApiSetQueryApiSetPresence_0.c)
 */

char IsGetSysColorPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB808 == 1 )
    return 1;
  if ( dword_1804DB808 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"RT", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1804DB808 = 2 - (v1 != 0);
  return result;
}
