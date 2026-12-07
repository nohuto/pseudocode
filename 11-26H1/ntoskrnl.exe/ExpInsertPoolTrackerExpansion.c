/*
 * XREFs of ExpInsertPoolTrackerExpansion
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExAllocateHeapSpecialPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 * Callees:
 *     ExAllocateHeapPages
 *     ExpInsertPoolTracker
 *     ExpInsertPoolTrackerExpansion
 *     ExPoolCleanupExpansionTable
 *     ExpPlFindLimitEntry
 *     ExpPoolTrackerChargeEntry
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     memmove
 *     memset_0
 */

void __fastcall ExpInsertPoolTrackerExpansion(unsigned int a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  __int64 v7; // rdi
  int v8; // r13d
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  int v11; // edx
  __int64 v12; // r15
  __int64 v13; // rdx
  size_t v14; // rsi
  char *HeapPages; // r14
  __int64 v16; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+20h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&ExpTaggedPoolLock, &LockHandle);
  v6 = 0LL;
  v7 = PoolTrackTable;
  v8 = PoolTrackTableSize;
  v9 = (_QWORD *)PoolTrackTableExpansion;
  while ( 1 )
  {
    v10 = (unsigned int)v6;
    if ( (unsigned int)v6 >= (unsigned __int64)PoolTrackTableExpansionSize )
    {
      break;
    }
    v11 = *(_DWORD *)(PoolTrackTableExpansion + 80 * v6);
    if ( v11 == a1 )
    {
      goto LABEL_7;
    }
    if ( !v11 )
    {
      *(_DWORD *)(PoolTrackTableExpansion + 80 * v6) = a1;
      v9[10 * v6 + 9] = ExpPlFindLimitEntry(a1);
      goto LABEL_7;
    }
    v6 = (unsigned int)(v6 + 1);
  }
  if ( (unsigned int)v6 != PoolTrackTableExpansionSize )
  {
LABEL_7:
    ExpPoolTrackerChargeEntry((a3 & 0x100) == 0, a2, (__int64)&v9[10 * v10]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return;
  }
  if ( *(_DWORD *)(PoolTrackTable + 80 * PoolTrackTableSize - 80) )
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v12 = a3 & 0x100;
    v13 = v7 + 80LL * (unsigned int)(v8 - 1);
    _InterlockedIncrement64((volatile signed __int64 *)((v12 != 0 ? 0x18 : 0) + v13 + 16));
    _InterlockedAdd64((volatile signed __int64 *)(((unsigned int)v12 != 0LL ? 0x18 : 0) + v13 + 8), a2);
  }
  else
  {
    v18 = 80 * PoolTrackTableExpansionSize;
    v14 = (80 * PoolTrackTableExpansionSize + 4095) & 0xFFFFFFFFFFFFF000uLL;
    HeapPages = ExAllocateHeapPages(PoolTrackTableExpansionSize, v14 + 4096);
    if ( HeapPages )
    {
      if ( v9 )
      {
        memmove(HeapPages, v9, v14);
      }
      memset_0(&HeapPages[v18], 0, v14 + 4096 - v18);
      PoolTrackTableExpansion = (ULONG_PTR)HeapPages;
      PoolTrackTableExpansionSize = (v14 + 4096) / 0x50;
      ExpInsertPoolTracker(1819242320LL, v14 + 4096, 64LL, HeapPages);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v9 )
      {
        ExPoolCleanupExpansionTable((ULONG_PTR)v9, v14);
      }
      ExpInsertPoolTrackerExpansion(a1, a2, a3);
    }
    else
    {
      v16 = 80LL * (unsigned int)(v8 - 1);
      *(_DWORD *)(v16 + v7) = 1818654287;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( (a3 & 0x100) != 0 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v16 + v7 + 40));
        _InterlockedAdd64((volatile signed __int64 *)(v16 + v7 + 32), a2);
      }
      else
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v16 + v7 + 16));
        _InterlockedAdd64((volatile signed __int64 *)((v16 | 8) + v7), a2);
      }
    }
  }
}
