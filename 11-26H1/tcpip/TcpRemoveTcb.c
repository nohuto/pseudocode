/*
 * XREFs of TcpRemoveTcb @ 0x1400A8FF0
 * Callers:
 *     TcpLastAckToClosedStateTcb @ 0x140045CC4 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1400C076C (TcpShutdownTcb.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 * Callees:
 *     TcpGetPartitionFromKey @ 0x14000C310 (TcpGetPartitionFromKey.c)
 *     WfpAleDisableWaitRef @ 0x1400A8C40 (WfpAleDisableWaitRef.c)
 *     AleNotifyEndpointDeactivate @ 0x1400A92E4 (AleNotifyEndpointDeactivate.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     TcpDropSynRcvdFromPartition @ 0x1400C0040 (TcpDropSynRcvdFromPartition.c)
 *     WfpStringCchCopyA @ 0x140150194 (WfpStringCchCopyA.c)
 */

void __fastcall TcpRemoveTcb(__int64 a1, char *a2, char a3)
{
  char *PartitionFromKey; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rsi
  __int64 v10; // rdi
  bool v11; // zf
  void *v12; // rdi
  __int16 v13; // r15
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  PKSPIN_LOCK v16; // rbx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  __int16 v20; // r15
  PKSPIN_LOCK v21; // rbx
  __int64 v22; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+38h] [rbp-40h] BYREF
  __int64 v25; // [rsp+80h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 120) &= ~2u;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    PartitionFromKey = a2;
  }
  else
  {
    v13 = PartitionCount;
    v14 = 64LL;
    if ( a3 )
      v14 = 88LL;
    v15 = *(_QWORD *)(v14 + a1);
    PartitionFromKey = TcpGetPartitionFromKey(v15);
    v16 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
      ;
    if ( v13 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v20 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v15);
        v21 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v21 + 2) )
          ;
      }
      while ( v20 != PartitionCount );
    }
  }
  if ( a3 )
  {
    RtlRemoveEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 2),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 72),
      0LL);
  }
  else
  {
    RtlRemoveEntryHashTable(
      *((PRTL_DYNAMIC_HASH_TABLE *)PartitionFromKey + 1),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 48),
      0LL);
    v18 = *(_DWORD *)(a1 + 808);
    if ( (v18 & 8) != 0 )
    {
      v19 = 4096LL;
      LOBYTE(v17) = (*(_WORD *)(a1 + 128) & 0x1000) != 0;
      LOBYTE(v19) = (v18 & 0x10) != 0;
      TcpDropSynRcvdFromPartition(PartitionFromKey, v19, v17);
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  if ( !a3 )
  {
    v7 = *(_QWORD *)(a1 + 904);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 48);
      memset(&v24, 0, sizeof(v24));
      if ( (v8 & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 352) + 32LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate((PKSPIN_LOCK)v7) != 259 )
      {
        v9 = 0LL;
        v25 = 0LL;
        v10 = 0LL;
        if ( gAleDebugEnabled )
        {
          v22 = WfpPoolAllocNonPaged(34LL, 1281715265LL, &v25);
          v10 = v25;
          v9 = v22;
          if ( !v22 )
            WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 34LL, v25);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &v24);
        while ( *(_DWORD *)(v7 + 8) )
          ;
        v11 = gAleDebugEnabled == 1;
        *(_QWORD *)(v7 + 16) = KeGetCurrentThread();
        if ( v11 && !v9 )
          *(_QWORD *)(v7 + 24) = v10;
        WfpAleDisableWaitRef(v7 + 128);
        v11 = gAleDebugEnabled == 1;
        v12 = 0LL;
        *(_QWORD *)(v7 + 16) = 0LL;
        if ( v11 )
        {
          v12 = *(void **)(v7 + 24);
          *(_QWORD *)(v7 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v24);
        if ( gAleDebugEnabled == 1 )
        {
          if ( v12 )
            ExFreePoolWithTag(v12, 0);
        }
      }
    }
  }
}
