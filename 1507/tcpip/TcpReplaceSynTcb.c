/*
 * XREFs of TcpReplaceSynTcb @ 0x1C01282B0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C001F320 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpInitializeTimerTcb @ 0x1C011E348 (TcpInitializeTimerTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0128450 (TcpShutdownSynTcb.c)
 */

void __fastcall TcpReplaceSynTcb(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // r14
  ULONG_PTR v5; // rbp
  PKSPIN_LOCK v6; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  PKSPIN_LOCK *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r8
  PKSPIN_LOCK *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(_QWORD *)(a2 + 56);
  v5 = *(_QWORD *)(a2 + 80);
  if ( (*(_BYTE *)(a1 + 130) & 1) != 0 )
  {
    v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle)[2];
    if ( *(_BYTE *)(a1 + 128) == 1 )
      v7 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 10);
    else
      v7 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 15);
    RtlRemoveEntryHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(v3, &LockHandle);
  *(_BYTE *)(a1 + 130) &= ~4u;
  LOBYTE(v9) = 1;
  v10 = (__int64)v8;
  TcpShutdownSynTcb(a1, v8, v9);
  TcpInitializeTimerTcb(v10, a2, v11, HIDWORD(KeGetPcr()[1].LockArray));
  RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v10 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), v3, 0LL);
  *(_DWORD *)(v10 + 96) = 640;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v12 = TcpGetAndWriteLockPartitionAtDpcLevel(v5, &LockHandle);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v12[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v5, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
