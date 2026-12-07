/*
 * XREFs of IsInitiateShutdownWPresent
 * Callers:
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsInitiateShutdownWPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400DFF50 == 1 )
  {
    return 1;
  }
  if ( dword_1400DFF50 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B04E0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400DFF50 = 2 - (Present != 0);
  return result;
}
