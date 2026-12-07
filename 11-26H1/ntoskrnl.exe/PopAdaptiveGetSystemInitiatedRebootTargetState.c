/*
 * XREFs of PopAdaptiveGetSystemInitiatedRebootTargetState
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     PopGetCurrentPdcPhase
 *     PopPowerAggregatorGetCurrentTargetState
 *     PopReleaseAdaptiveLock
 */

__int64 PopAdaptiveGetSystemInitiatedRebootTargetState()
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v1; // rbx
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rcx
  __int64 v5; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+48h] [rbp-30h]
  __int128 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+68h] [rbp-10h]

  v9 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v8 = 0LL;
  CurrentThread = KeGetCurrentThread();
  memset(v7, 0, sizeof(v7));
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PopAdpmLock, 1u);
  v1 = qword_140FD7200;
  PopAdpmLockThread = (__int64)KeGetCurrentThread();
  PopAdaptiveContext[0] = 0;
  if ( (qword_140FD7200 & 7) == 0 )
  {
    v1 = 0LL;
    if ( PopAdaptiveBootContext )
    {
      v1 = qword_140FD71F8;
    }
  }
  PopReleaseAdaptiveLock();
  if ( (v1 & 7) == 0 )
  {
    PopPowerAggregatorGetCurrentTargetState((__int64)v7);
    if ( LODWORD(v7[0]) == 1 )
    {
      v3 = 0LL;
      if ( (int)PopGetCurrentPdcPhase() > 0 )
      {
        v3 = 8LL;
      }
      v4 = v5 & 0xFFFFFFFFFFFFFFF7uLL;
    }
    else
    {
      if ( LODWORD(v7[0]) != 4 )
      {
        return v1 & 0xFFFFFFFFFFFFFFF8uLL;
      }
      v2 = PopAdaptiveSystemPowerStateToBootState[(int)v8];
      v3 = (v2 ^ (v2 ^ v1) & 0xFFFFFFFFFFFFFFF8uLL) & 0xFFFFFFFFFFFFFFF7uLL;
      v4 = PopFullWake == 0 ? 8 : 0;
    }
    return v4 | v3;
  }
  return v1;
}
