/*
 * XREFs of PsRefreshUserPresencePpmPolicies
 * Callers:
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     PsEnumProcesses
 */

unsigned __int8 __fastcall PsRefreshUserPresencePpmPolicies(char a1, char a2)
{
  char v2; // cl
  unsigned __int8 result; // al

  if ( !PspDisableWindowInFocusUserIdleQos )
  {
    v2 = a2 | a1;
    result = v2 != 0;
    if ( PspDisableWindowInFocusUserIdleQosByPolicy != (v2 != 0) )
    {
      PspDisableWindowInFocusUserIdleQosByPolicy = v2 != 0;
      return (unsigned __int8)PsEnumProcesses((__int64)PspRefreshProcessUserPresencePpmPolicyCallback, 0LL);
    }
  }
  return result;
}
