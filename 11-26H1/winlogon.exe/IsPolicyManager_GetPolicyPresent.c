/*
 * XREFs of IsPolicyManager_GetPolicyPresent
 * Callers:
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsPolicyManager_GetPolicyPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400DFF74 == 1 )
  {
    return 1;
  }
  if ( dword_1400DFF74 == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B0500, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400DFF74 = 2 - (Present != 0);
  return result;
}
