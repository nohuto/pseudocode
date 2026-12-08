/*
 * XREFs of KeInvalidateAllCaches
 * Callers:
 *     KeFlushIoBuffers
 *     KeInvalidateRangeAllCaches
 *     KeInvalidateRangeAllCachesNoIpiEx
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatch
 *     MiChangePageAttributeBatchOld
 *     MiFlushCachedIoPfnRange
 *     MiFlushCacheMdl
 *     MiFlushCacheRange
 *     MiInitializeCacheFlushing
 *     MiRemovePhysicalMemoryBatchComplete
 * Callees:
 *     KiIpiSendRequestEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxSetTimeStampBusy
 */

BOOLEAN KeInvalidateAllCaches(void)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rdi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( KxSetTimeStampBusy(&KiCacheFlushTimeStamp) )
  {
    KiIpiSendRequestEx(CurrentPrcb, 1, 0LL, 0LL, 6LL, (__int64)KeSweepLocalCaches, 0LL);
    _InterlockedIncrement(&KiCacheFlushTimeStamp);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return 1;
}
