/*
 * XREFs of TcpReplaceTimeWaitTcbWithSynTcb
 * Callers:
 *     TcpInsertSynTcb
 * Callees:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 */

void __fastcall TcpReplaceTimeWaitTcbWithSynTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  PKSPIN_LOCK *v4; // rbx
  PKSPIN_LOCK *v5; // rbx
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
  BYTE1(Entry[3].Linkage.Flink) = 0;
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v4[2] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
    Entry[1].Signature,
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 32), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v5[1] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 16),
    Entry->Signature,
    0LL);
  TcpCountSynRcvdInPartition((__int64)v5, 0);
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v5);
  v6 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v6 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
