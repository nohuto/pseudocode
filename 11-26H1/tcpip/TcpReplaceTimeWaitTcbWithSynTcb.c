/*
 * XREFs of TcpReplaceTimeWaitTcbWithSynTcb @ 0x140166AD0
 * Callers:
 *     TcpInsertSynTcb @ 0x1400EF93C (TcpInsertSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithSynTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // r8
  _LIST_ENTRY *Flink; // rcx
  PKSPIN_LOCK *v6; // rbx
  PKSPIN_LOCK *v7; // rbx
  unsigned __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v3 = Entry + 4;
  Flink = Entry[2].Linkage.Flink;
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    (__int16)Flink[1].Blink,
    11,
    1,
    Entry[3].Signature,
    (__int64)v3,
    HIWORD(Entry[3].Linkage.Flink),
    (__int16)Entry[3].Linkage.Blink,
    HIDWORD(Entry[4].Signature));
  BYTE1(Entry[3].Linkage.Flink) = 0;
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v6[2] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
    Entry[1].Signature,
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 32), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v7[1] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 16),
    Entry->Signature,
    0LL);
  TcpCountSynRcvdInPartition((__int64)v7, 0);
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v7);
  v8 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v8 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
