/*
 * XREFs of KeRcuReadLock
 * Callers:
 *     CcCanIWrite
 *     CcDeferWrite
 *     CcFlushCachePreProcess
 *     CcGetFlushedValidData
 *     CcInitializeVolumeCacheMap
 *     CcIsFileObjectDirectMapped
 *     CcPerfLogLoggedStreamsStats
 *     CcPostVolumeTelemetry
 *     CcScanLogHandleList
 *     CcUpdateTimeOnLogHandles
 *     CcZeroData
 * Callees:
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuReadLock
 */

void KeRcuReadLock(void)
{
  __int64 v0; // rcx
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v0 = KeGetCurrentIrql();
    if ( (_BYTE)v0 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v0, 2);
    }
  }
  LOBYTE(v0) = CurrentIrql;
  KiRcuReadLock(v0);
}
