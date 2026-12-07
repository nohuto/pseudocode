/*
 * XREFs of PpmPerfGetVmPerfPrioritySupport
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     PpmAcquireLock
 *     PpmReleaseLock
 */

LONG __fastcall PpmPerfGetVmPerfPrioritySupport(__int64 a1)
{
  bool v2; // zf
  unsigned int VmThrottlePriorityCount; // eax

  PpmAcquireLock((struct _KTHREAD **)&PpmPerfPolicyLock);
  v2 = PpmPerfVmPerfSelectionSupported == 0;
  *(_QWORD *)a1 = 0LL;
  if ( !v2 )
  {
    VmThrottlePriorityCount = KeGetCurrentPrcb()->PowerState.CheckContext.Domain->VmThrottlePriorityCount;
    *(_DWORD *)(a1 + 4) = VmThrottlePriorityCount;
    *(_BYTE *)a1 = VmThrottlePriorityCount != 0;
  }
  return PpmReleaseLock(&PpmPerfPolicyLock);
}
