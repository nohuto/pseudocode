/*
 * XREFs of IsGetSysColorPresent
 * Callers:
 *     ?LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@MEAAXXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsGetSysColorPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB808 == 1 )
  {
    return 1;
  }
  if ( dword_1804DB808 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803DD738, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804DB808 = 2 - (Present != 0);
  return result;
}
