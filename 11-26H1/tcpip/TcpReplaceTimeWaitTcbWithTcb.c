/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1400EF46C
 * Callers:
 *     TcpInsertTcb @ 0x14004B220 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x14000A5F0 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x14002BAE0 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInvokeCcb @ 0x1400EFCE0 (TcpInvokeCcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1400EFD90 (TcpCountSynRcvdInPartition.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rbp
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // r8
  ULONG_PTR v4; // r14
  _LIST_ENTRY *Flink; // rcx
  ULONG_PTR v8; // r9
  char v9; // al
  PKSPIN_LOCK *v10; // rbx
  PKSPIN_LOCK *v11; // rbx
  __int16 v12; // cx
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int16 Flink_high; // [rsp+28h] [rbp-60h]
  __int16 Blink; // [rsp+30h] [rbp-58h]
  int Signature_high; // [rsp+38h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  Signature = Entry->Signature;
  v3 = Entry + 4;
  v4 = Entry[1].Signature;
  Flink = Entry[2].Linkage.Flink;
  v8 = Entry[3].Signature;
  Signature_high = HIDWORD(Entry[4].Signature);
  Blink = (__int16)Entry[3].Linkage.Blink;
  Flink_high = HIWORD(Entry[3].Linkage.Flink);
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(LOWORD(Flink[1].Blink), 11, 1, v8, (__int64)v3, Flink_high, Blink, Signature_high);
  v9 = (char)Entry[3].Linkage.Flink;
  BYTE1(Entry[3].Linkage.Flink) = 0;
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(Entry[3].Linkage.Flink) = v9 & 0xFD;
    *(_BYTE *)(a2 + 131) = 1;
  }
  v10 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 88), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v10[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 72), v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v11 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 64), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v11[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 48), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 112) == 3 )
  {
    v12 = *(_WORD *)(a2 + 128);
    v13 = 4096LL;
    *(_DWORD *)(a2 + 808) |= 8u;
    if ( (v12 & 0x1F) == 1 )
    {
      v12 |= 0x1000u;
      *(_WORD *)(a2 + 128) = v12;
    }
    LOBYTE(v13) = (v12 & 0x1000) != 0;
    TcpCountSynRcvdInPartition(v11, v13);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v11);
  v14 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 8;
  ++*(_QWORD *)((char *)TcpipGlobalCountersEx + v14 + 8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
