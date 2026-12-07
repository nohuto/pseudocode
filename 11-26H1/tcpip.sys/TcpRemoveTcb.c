/*
 * XREFs of TcpRemoveTcb
 * Callers:
 *     TcpCreateTimeWaitTcb
 *     TcpLastAckToClosedStateTcb
 *     TcpShutdownTcb
 * Callees:
 *     AleNotifyEndpointDeactivate
 *     TcpDropSynRcvdFromPartition
 *     TcpGetPartitionFromKey
 *     WfpAleDisableWaitRef
 *     WfpPoolAllocNonPaged
 *     WfpStringCchCopyA
 */

void __fastcall TcpRemoveTcb(__int64 a1, char *a2, char a3)
{
  char *PartitionFromKey; // r14
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rsi
  _BYTE *v10; // rdi
  bool v11; // zf
  void *v12; // rdi
  __int16 v13; // r15
  __int64 v14; // rax
  unsigned __int64 v15; // r12
  PKSPIN_LOCK v16; // rbx
  int v17; // ecx
  __int16 v18; // r15
  PKSPIN_LOCK v19; // rbx
  __int64 v20; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v22; // [rsp+38h] [rbp-40h] BYREF
  _BYTE *v23; // [rsp+80h] [rbp+8h] BYREF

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
    {
      v14 = 88LL;
    }
    v15 = *(_QWORD *)(v14 + a1);
    PartitionFromKey = TcpGetPartitionFromKey(v15);
    v16 = *(PKSPIN_LOCK *)PartitionFromKey;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
    while ( *((_DWORD *)v16 + 2) )
    {
      ;
    }
    if ( v13 != PartitionCount )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v18 = PartitionCount;
        PartitionFromKey = TcpGetPartitionFromKey(v15);
        v19 = *(PKSPIN_LOCK *)PartitionFromKey;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)PartitionFromKey, &LockHandle);
        while ( *((_DWORD *)v19 + 2) )
        {
          ;
        }
      }
      while ( v18 != PartitionCount );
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
    v17 = *(_DWORD *)(a1 + 808);
    if ( (v17 & 8) != 0 )
    {
      TcpDropSynRcvdFromPartition((__int64)PartitionFromKey, (v17 & 0x10) != 0, (*(_WORD *)(a1 + 128) & 0x1000) != 0);
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( !a3 )
  {
    v7 = *(_QWORD *)(a1 + 904);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 48);
      memset(&v22, 0, sizeof(v22));
      if ( (v8 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v7 + 352) + 32LL) + 36LL));
      }
      if ( (unsigned int)AleNotifyEndpointDeactivate((int *)v7, a1, 3) != 259 )
      {
        v9 = 0LL;
        v23 = 0LL;
        v10 = 0LL;
        if ( gAleDebugEnabled )
        {
          v20 = WfpPoolAllocNonPaged(0x22uLL, 'LelA', &v23);
          v10 = v23;
          v9 = v20;
          if ( !v20 )
          {
            WfpStringCchCopyA("WfpAleEndpointDeactivationHandler", 0x22uLL, v23);
          }
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v7, &v22);
        while ( *(_DWORD *)(v7 + 8) )
        {
          ;
        }
        v11 = gAleDebugEnabled == 1;
        *(_QWORD *)(v7 + 16) = KeGetCurrentThread();
        if ( v11 && !v9 )
        {
          *(_QWORD *)(v7 + 24) = v10;
        }
        WfpAleDisableWaitRef(v7 + 128);
        v11 = gAleDebugEnabled == 1;
        v12 = 0LL;
        *(_QWORD *)(v7 + 16) = 0LL;
        if ( v11 )
        {
          v12 = *(void **)(v7 + 24);
          *(_QWORD *)(v7 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&v22);
        if ( gAleDebugEnabled == 1 )
        {
          if ( v12 )
          {
            ExFreePoolWithTag(v12, 0);
          }
        }
      }
    }
  }
}
