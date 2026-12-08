/*
 * XREFs of ExpRemovePoolTrackerExpansion
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExInsertPoolTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpFreeHeapSpecialPool
 *     ExPoolCleanupExpansionTable
 *     ExpRemovePoolTracker
 *     ExRemovePoolTag
 * Callees:
 *     KeReleaseInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpRemovePoolTrackerExpansion(int a1, __int64 a2, __int16 a3)
{
  __int64 v4; // rbp
  unsigned __int8 CurrentIrql; // di
  struct _KLOCK_ENTRY *v7; // rdx
  unsigned int i; // edx
  ULONG_PTR v9; // r8
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // r11
  __int64 v14; // rdi
  __int64 v15; // r10
  __int64 v16; // rdx
  signed __int64 v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rax
  volatile signed __int64 *v22; // r11
  signed __int64 v23; // rax
  unsigned __int64 v24; // rsi
  signed __int64 v25; // rcx
  signed __int64 v26; // rtt
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  LockHandle.LockQueue.Lock = &ExpTaggedPoolLock;
  v4 = a2;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v7 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)&ExpTaggedPoolLock, (__int64)&LockHandle);
    if ( v7 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v7);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)&ExpTaggedPoolLock);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int64)PoolTrackTableExpansionSize )
    {
LABEL_22:
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      LODWORD(v18) = KeGetPcr()->Prcb.Number;
      v19 = -v4;
      v20 = (__int64)*(&ExPoolTagTables + v18);
      v21 = 80LL * (unsigned int)(PoolTrackTableSize - 1);
      if ( (a3 & 0x100) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v20 + v21 + 48));
        _InterlockedAdd64((volatile signed __int64 *)(v20 + v21 + 32), v19);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v20 + v21 + 24));
        _InterlockedAdd64((volatile signed __int64 *)(v20 + (v21 | 8)), v19);
      }
      return;
    }
    v9 = PoolTrackTableExpansion + 80LL * i;
    if ( *(_DWORD *)v9 == a1 )
    {
      break;
    }
    if ( !*(_DWORD *)v9 )
    {
      goto LABEL_22;
    }
  }
  v10 = 24LL;
  if ( (a3 & 0x100) != 0 )
  {
    v11 = 0;
    v12 = 16LL;
    v13 = 56LL;
    v14 = 24LL;
    v15 = 32LL;
  }
  else
  {
    v11 = 1;
    v12 = 40LL;
    v13 = 64LL;
    v14 = 48LL;
    v15 = 56LL;
  }
  v16 = 8LL;
  if ( v11 != 1 )
  {
    v16 = 32LL;
    v10 = 48LL;
  }
  _InterlockedIncrement64((volatile signed __int64 *)(v10 + v9));
  v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + v9), -v4);
  if ( *(_QWORD *)(v9 + 72) )
  {
    v22 = (volatile signed __int64 *)(v9 + v13);
    if ( (*(_BYTE *)v22 & 1) == 0 )
    {
      v23 = *v22;
      v24 = 128LL;
      if ( ((4 * v4 + 63) & 0xFFFFFFFFFFFFFFC0uLL) != 0x40 )
      {
        v24 = (4 * v4 + 63) & 0xFFFFFFFFFFFFFFC0uLL;
      }
      while ( v17 < v23 )
      {
        v25 = v24 + v17;
        if ( (__int64)(v24 + v17) >= v23 )
        {
          break;
        }
        v26 = v23;
        v23 = _InterlockedCompareExchange64(v22, v25, v23);
        if ( v26 == v23 )
        {
          v27 = *(_QWORD *)(v9 + 72);
          v28 = v23 - v25;
          v29 = -v28;
          if ( v28 > 0 )
          {
            v29 = v28;
          }
          if ( *(_QWORD *)(v27 + v12) || *(_QWORD *)(v27 + v14) )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v15 + v27), -v29);
          }
          break;
        }
        v17 = *(_QWORD *)(v16 + v9);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
