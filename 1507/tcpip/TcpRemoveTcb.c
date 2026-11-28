/*
 * XREFs of TcpRemoveTcb @ 0x1C003E374
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C003DE48 (TcpCreateTimeWaitTcb.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B1608 (TcpShutdownLoopbackTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C011E71C (TcpLastAckToClosedStateTcb.c)
 * Callees:
 *     WfpAleEndpointDeactivationHandler @ 0x1C003F238 (WfpAleEndpointDeactivationHandler.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006BE78 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011DE94 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di
  __int64 v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 116) &= ~4u;
  v3 = a3;
  if ( a2 )
  {
    v6 = a2;
  }
  else
  {
    if ( (_BYTE)a3 )
      v8 = *(_QWORD *)(a1 + 80);
    else
      v8 = *(_QWORD *)(a1 + 56);
    v6 = TcpGetAndWriteLockPartitionAtDpcLevel(v8, &LockHandle, a3);
  }
  if ( v3 )
  {
    RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v6 + 16), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 64), 0LL);
  }
  else
  {
    RtlRemoveEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v6 + 8), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 40), 0LL);
    v7 = *(_DWORD *)(a1 + 580);
    if ( (v7 & 0x20) != 0 )
      TcpDropSynRcvdFromPartition(v6, ((unsigned __int8)v7 >> 6) & 1);
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !v3 )
  {
    if ( *(_QWORD *)(a1 + 632) )
      WfpAleEndpointDeactivationHandler(a1, 3LL);
  }
}
