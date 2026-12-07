/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb
 * Callers:
 *     TcpInsertTcb
 * Callees:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpCountSynRcvdInPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rbp
  ULONG_PTR v3; // r14
  char Flink; // al
  PKSPIN_LOCK *v7; // rbx
  PKSPIN_LOCK *v8; // rbx
  __int16 v9; // cx
  unsigned __int64 v10; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  Signature = Entry->Signature;
  v3 = Entry[1].Signature;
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
  Flink = (char)Entry[3].Linkage.Flink;
  BYTE1(Entry[3].Linkage.Flink) = 0;
  if ( (Flink & 2) != 0 )
  {
    LOBYTE(Entry[3].Linkage.Flink) = Flink & 0xFD;
    *(_BYTE *)(a2 + 131) = 1;
  }
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 88), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 72), v3, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 64), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 48), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 112) == 3 )
  {
    v9 = *(_WORD *)(a2 + 128);
    *(_DWORD *)(a2 + 808) |= 8u;
    if ( (v9 & 0x1F) == 1 )
    {
      v9 |= 0x1000u;
      *(_WORD *)(a2 + 128) = v9;
    }
    TcpCountSynRcvdInPartition((__int64)v8, (v9 & 0x1000) != 0);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v8);
  v10 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v10 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
