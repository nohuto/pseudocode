/*
 * XREFs of TcpShutdownTimeWaitTcb
 * Callers:
 *     TcpProcessExpiredTimeWaitTcbTimers
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 *     TcpRemoveTimewaitTcbTuple
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rcx
  PKSPIN_LOCK *v3; // rax
  PKSPIN_LOCK *v4; // rdi
  PVOID v5; // rax
  unsigned __int64 v6; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  TcpInvokeCcb(
    (__int16)Entry[2].Linkage.Flink[1].Blink,
    11,
    1,
    Entry[3].Signature,
    (__int64)&Entry[4],
    HIWORD(Entry[3].Linkage.Flink),
    (__int16)Entry[3].Linkage.Blink,
    HIDWORD(Entry[4].Signature),
    0LL,
    0LL,
    0LL);
  Signature = Entry[1].Signature;
  BYTE1(Entry[3].Linkage.Flink) = 0;
  v3 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[2] + 1, Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(Entry->Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 1, Entry, 0LL);
  if ( ((__int64)Entry[3].Linkage.Flink & 2) != 0 )
  {
    v5 = TcpRemoveTimewaitTcbTuple((__int64)Entry, (__int64)v4);
  }
  LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * (_QWORD)v5 + 4].Blink);
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v4);
  v6 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v6 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
