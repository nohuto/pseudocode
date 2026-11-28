/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x140092578
 * Callers:
 *     TcpCloseTcbWorkQueueRoutine @ 0x1400C14D0 (TcpCloseTcbWorkQueueRoutine.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1400EF6C0 (TcpFindAndReferenceStandbySynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400F06A8 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x140152E68 (TcpCloseSynTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     RtlAcquireWriteLock @ 0x140093AD0 (RtlAcquireWriteLock.c)
 */

char *__fastcall TcpGetAndWriteLockPartition(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  unsigned __int64 i; // rbp
  __int16 v4; // bx
  char *PartitionFromKey; // rdi

  for ( i = a1; ; a1 = i )
  {
    v4 = PartitionCount;
    PartitionFromKey = TcpGetPartitionFromKey(a1);
    RtlAcquireWriteLock(*(_QWORD *)PartitionFromKey, a2);
    if ( v4 == PartitionCount )
      break;
    KeReleaseInStackQueuedSpinLock(a2);
  }
  return PartitionFromKey;
}
