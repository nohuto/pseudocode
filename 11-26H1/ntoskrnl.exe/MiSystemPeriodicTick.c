/*
 * XREFs of MiSystemPeriodicTick
 * Callers:
 *     KeBalanceSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     FirstEntrySList
 *     MiAdjustPteBins
 *     MiCheckLogPinDriverAddresses
 *     MiFreeDanglingProtos
 *     MiFreeDeferredAcceleratorPool
 *     MiReclaimUnusedUltraMdlMaps
 *     MiRetryFileOnlyFailedReapPages
 *     RtlpInterlockedFlushSList
 */

char MiSystemPeriodicTick()
{
  PSLIST_ENTRY v1; // rbx
  PSLIST_ENTRY v2; // rcx
  KIRQL v3; // bl

  MiReclaimUnusedUltraMdlMaps();
  MiFreeDeferredAcceleratorPool();
  if ( FirstEntrySList(&SListHead) )
  {
    v1 = RtlpInterlockedFlushSList(&SListHead);
    while ( v1 )
    {
      v2 = v1;
      v1 = v1->Next;
      ExFreePoolWithTag(v2, 0);
    }
  }
  MiCheckLogPinDriverAddresses();
  if ( *(_QWORD *)&qword_140E369A0 && (dword_140E2CB10 & 0x3FFFFF) != 0 && !stru_140E2CB30.Parameter )
  {
    stru_140E2CB30.Parameter = (void *)1;
    ExQueueWorkItem(&stru_140E2CB30, DelayedWorkQueue);
  }
  if ( stru_140E2EEA8.Header.SignalState && (MiFlags & 0x20) != 0 && byte_140E2F191 == 1 )
  {
    v3 = ExAcquireSpinLockExclusive(&dword_140E39DA0);
    if ( byte_140E2F191 == 1 )
    {
      byte_140E2F191 = 2;
      stru_140E2F1D8.WorkerRoutine = (void (__fastcall *)(void *))MiBadPageSignaler;
      stru_140E2F1D8.Parameter = 0LL;
      stru_140E2F1D8.List.Flink = 0LL;
      ExQueueWorkItem(&stru_140E2F1D8, DelayedWorkQueue);
    }
    if ( v3 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E39DA0);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E39DA0, v3);
    }
  }
  MiFreeDanglingProtos();
  MiRetryFileOnlyFailedReapPages(0);
  return MiAdjustPteBins();
}
