/*
 * XREFs of AccelpSubmitWorkToHardwareWithRuntimePowerOld
 * Callers:
 *     AccelSubmitWorkAsync
 * Callees:
 *     AccelpInternalOperationHandler
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 */

__int64 __fastcall AccelpSubmitWorkToHardwareWithRuntimePowerOld(_EX_RUNDOWN_REF **a1, __int64 a2)
{
  unsigned int v4; // ebx

  if ( ExAcquireRundownProtection_0(*a1 + 8) )
  {
    *(_EX_RUNDOWN_REF *)(a2 + 64) = (*a1)[7];
    v4 = AccelpInternalOperationHandler(a2, 0LL);
    ExReleaseRundownProtection_0(*a1 + 8);
  }
  else
  {
    return (unsigned int)-1073741130;
  }
  return v4;
}
