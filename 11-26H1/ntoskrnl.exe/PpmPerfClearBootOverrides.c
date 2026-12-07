/*
 * XREFs of PpmPerfClearBootOverrides
 * Callers:
 *     PopPowerRequestCallbackPerfBoostRequired
 *     PopSetupHighPerfPowerRequest
 * Callees:
 *     PpmAcquireLock
 *     PpmReinitializeHeteroEngine
 */

__int64 PpmPerfClearBootOverrides()
{
  __int64 result; // rax

  result = 0LL;
  if ( PpmPerfBootHeteroPolicyOverrideEnabled )
  {
    PpmPerfBootHeteroPolicyOverrideEnabled = 0;
    if ( PopHeteroSystem )
    {
      PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
      return PpmReinitializeHeteroEngine(0, 0, 0);
    }
  }
  return result;
}
