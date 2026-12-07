/*
 * XREFs of PdcPoPpmResetProfile
 * Callers:
 *     <none>
 * Callees:
 *     PpmAcquireLock
 *     PpmDisableProfile
 *     PpmEnableProfile
 *     PpmReleaseLock
 */

char __fastcall PdcPoPpmResetProfile(__int64 a1, char a2)
{
  char result; // al

  result = PpmProfileStatus;
  if ( (PpmProfileStatus & 2) == 0 )
  {
    if ( a2 )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
      PpmEnableProfile(a1);
      return PpmReleaseLock(&PpmPerfPolicyLock);
    }
    else
    {
      return PpmDisableProfile(a1);
    }
  }
  return result;
}
