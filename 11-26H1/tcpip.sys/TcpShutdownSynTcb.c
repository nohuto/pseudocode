/*
 * XREFs of TcpShutdownSynTcb
 * Callers:
 *     TcpCloseSynTcb
 *     TcpCreateAndAcceptTcb
 * Callees:
 *     TcpCleanupTimerSynTcb
 *     TcpDropSynRcvdFromPartition
 *     TcpGetAndWriteLockPartitionAtDpcLevel
 *     TcpInvokeCcb
 */

void __fastcall TcpShutdownSynTcb(__int64 a1, __int64 *a2, char a3)
{
  char v3; // bp
  PKSPIN_LOCK *v6; // rsi
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-48h] BYREF

  v3 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 136) = 0;
  if ( (*(_BYTE *)(a1 + 138) & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v3 == 2 && !a3 )
    {
      TcpInvokeCcb(
        *(_WORD *)(*(_QWORD *)(a1 + 72) + 24LL),
        4,
        1,
        *(_QWORD *)(a1 + 80),
        a1 + 112,
        *(_WORD *)(a1 + 132),
        *(_WORD *)(a1 + 134),
        *(_DWORD *)(a1 + 128),
        LockHandle.LockQueue.Next,
        LockHandle.LockQueue.Lock,
        *(_QWORD *)&LockHandle.OldIrql);
    }
    *(_BYTE *)(a1 + 138) &= ~1u;
    if ( a2 )
    {
      v6 = (PKSPIN_LOCK *)a2;
    }
    else
    {
      v6 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 32), &LockHandle);
    }
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6[1];
    v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 16);
    if ( v3 == 1 )
    {
      RtlRemoveEntryHashTable(v7 + 2, v8, 0LL);
    }
    else
    {
      RtlRemoveEntryHashTable(v7 + 3, v8, 0LL);
      TcpDropSynRcvdFromPartition((__int64)v6, *(_BYTE *)(a1 + 139) & 1, 0);
    }
    if ( !a2 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
  }
  TcpCleanupTimerSynTcb(a1, a2);
}
