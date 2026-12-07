/*
 * XREFs of IsCreateWindowStationWPresent
 * Callers:
 *     WinMain
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsCreateWindowStationWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E0008 == 1 )
  {
    return 1;
  }
  if ( dword_1400E0008 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B05E0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E0008 = 2 - (Present != 0);
  return result;
}
