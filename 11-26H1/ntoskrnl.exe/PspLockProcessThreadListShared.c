/*
 * XREFs of PspLockProcessThreadListShared
 * Callers:
 *     PspEnableProcessOptionalXStateFeatures
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PsQueryProcessEnergyValues
 *     PsQueryTotalCycleTimeProcess
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall PspLockProcessThreadListShared(__int64 a1, struct _KTHREAD *a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  volatile signed __int64 *v3; // rdi
  AutoBoost *v4; // rbx
  __int64 result; // rax

  --a2->KernelApcDisable;
  v3 = (volatile signed __int64 *)(a1 + 1504);
  v4 = (AutoBoost *)KeAbPreAcquire(a1 + 1504, 0LL, 0LL, v2);
  result = _InterlockedCompareExchange64(v3, 17LL, 0LL);
  if ( result )
  {
    result = ExfAcquirePushLockSharedEx((unsigned __int64 *)v3, 0, v4, (struct _KLOCK_ENTRIES *)v3);
  }
  if ( v4 )
  {
    result = KiAbpGlobalState;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v4 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  return result;
}
