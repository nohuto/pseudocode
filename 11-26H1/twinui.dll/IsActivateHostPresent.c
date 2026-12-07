/*
 * XREFs of IsActivateHostPresent
 * Callers:
 *     ?IsWindowManagementEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsActivateHostPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1804DB810 == 1 )
  {
    return 1;
  }
  if ( dword_1804DB810 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1803DD758, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1804DB810 = 2 - (Present != 0);
  return result;
}
