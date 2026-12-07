/*
 * XREFs of PspUnlockProcessThreadListShared
 * Callers:
 *     PspEnableProcessOptionalXStateFeatures
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PsQueryProcessEnergyValues
 *     PsQueryTotalCycleTimeProcess
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PspUnlockProcessThreadListShared(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx

  v2 = a1 + 1504;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 1504), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease(v2);
  return KeLeaveCriticalRegionThread(a2);
}
