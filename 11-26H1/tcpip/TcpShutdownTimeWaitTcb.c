/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1400EF330
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x14002B7BC (TcpTimeWaitTcbReceive.c)
 *     TcpProcessExpiredTimeWaitTcbTimers @ 0x1400471F0 (TcpProcessExpiredTimeWaitTcbTimers.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x14016692C (TcpRemoveTimewaitTcbTuple.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rdx
  _LIST_ENTRY *Flink; // rcx
  ULONG_PTR Signature; // rcx
  PKSPIN_LOCK *v5; // rax
  PKSPIN_LOCK *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = Entry + 4;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    LOWORD(Flink[1].Blink),
    11,
    1,
    Entry[3].Signature,
    (__int64)v2,
    HIWORD(Entry[3].Linkage.Flink),
    (__int16)Entry[3].Linkage.Blink,
    HIDWORD(Entry[4].Signature));
  Signature = Entry[1].Signature;
  BYTE1(Entry[3].Linkage.Flink) = 0;
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[2] + 1, Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(Entry->Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[1] + 1, Entry, 0LL);
  if ( ((__int64)Entry[3].Linkage.Flink & 2) != 0 )
    v7 = TcpRemoveTimewaitTcbTuple(Entry, v6);
  LODWORD(v7) = HIDWORD(KeGetPcr()[1].LockArray);
  --HIDWORD(Entry[2].Linkage.Flink[8].Flink[12 * v7 + 4].Blink);
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v6);
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v8 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
