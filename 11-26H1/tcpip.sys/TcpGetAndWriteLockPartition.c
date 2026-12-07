/*
 * XREFs of TcpGetAndWriteLockPartition
 * Callers:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpFindAndReferenceStandbySynTcb
 * Callees:
 *     RtlAcquireWriteLock
 *     TcpGetPartitionFromKey
 */

__int64 *__fastcall TcpGetAndWriteLockPartition(unsigned __int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int64 i; // rbp
  __int16 v4; // bx
  __int64 *PartitionFromKey; // rdi

  for ( i = a1; ; a1 = i )
  {
    v4 = PartitionCount;
    PartitionFromKey = (__int64 *)TcpGetPartitionFromKey(a1);
    RtlAcquireWriteLock(*PartitionFromKey, a2);
    if ( v4 == PartitionCount )
    {
      break;
    }
    KeReleaseInStackQueuedSpinLock(a2);
  }
  return PartitionFromKey;
}
