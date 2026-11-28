/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C0128744
 * Callers:
 *     TcpInsertTcb @ 0x1C00207D0 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInvokeCcb @ 0x1C00B1AC0 (TcpInvokeCcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C011D2B0 (TcpCountSynRcvdInPartition.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C01285A0 (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rsi
  ULONG_PTR v3; // rdi
  PKSPIN_LOCK *v6; // rbx
  PKSPIN_LOCK *v7; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  Signature = Entry->Signature;
  v3 = Entry[1].Signature;
  TcpInvokeCcb(
    (__int16)Entry[2].Linkage.Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)&Entry[3].Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    (int)Entry[4].Linkage.Blink);
  BYTE5(Entry[2].Signature) = 0;
  v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 80), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v6[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v3, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 108) == 3 )
  {
    *(_DWORD *)(a2 + 580) |= 0x20u;
    TcpCountSynRcvdInPartition((__int64)v7);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v7);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
