/*
 * XREFs of IsTriggerStorageCleanupPresent
 * Callers:
 *     ??R_lambda_68629a2cfc93c9567073a2a3da4bf69e_@@QEAA@XZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsTriggerStorageCleanupPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180724DE0 == 1 )
  {
    return 1;
  }
  if ( dword_180724DE0 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1805FBCE0, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_180724DE0 = 2 - (Present != 0);
  return result;
}
