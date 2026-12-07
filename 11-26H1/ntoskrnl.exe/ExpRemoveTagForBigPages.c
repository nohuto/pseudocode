/*
 * XREFs of ExpRemoveTagForBigPages
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExFreeHeapPool
 *     ExpAllocatePoolWithTagFromNode
 *     ExpCleanupBigTag
 *     ExpSizeHeapPool
 *     ExQueryPoolBlockSize
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpRemoveTagForBigPages(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        int a3,
        _DWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        ULONG_PTR *a7)
{
  unsigned int v9; // esi
  unsigned __int8 CurrentIrql; // bl
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  char *v14; // r10
  int v15; // r11d
  unsigned int v16; // edx
  __int64 v17; // rax
  char *v18; // r9
  unsigned int v19; // r8d
  ULONG_PTR v20; // rdx
  char *v21; // rax
  __int64 result; // rax
  void *retaddr; // [rsp+68h] [rbp+0h]

  v9 = BugCheckParameter3;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(BugCheckParameter3) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, BugCheckParameter3);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(&ExpLargePoolTableLock);
    v12 = ExpLargePoolTableLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v13 = v12;
      v12 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v12 + 1, v12);
      if ( v13 == v12 )
      {
        break;
      }
      if ( v12 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(&ExpLargePoolTableLock, CurrentIrql);
        break;
      }
    }
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&ExpLargePoolTableLock, CurrentIrql);
  }
  v14 = (char *)PoolBigPageTable;
  v15 = 1;
  v16 = (PoolBigPageTableSize - 1) & (((40543 * (BugCheckParameter2 >> 12)) >> 32) ^ (40543 * (BugCheckParameter2 >> 12)));
  while ( 1 )
  {
    v17 = 32LL * v16;
    v18 = (char *)PoolBigPageTable + v17;
    if ( *(_QWORD *)((char *)PoolBigPageTable + v17) == BugCheckParameter2 )
    {
      break;
    }
    if ( ++v16 >= (unsigned __int64)PoolBigPageTableSize )
    {
      if ( !v15 )
      {
        goto LABEL_14;
      }
      v16 = 0;
      v15 = 0;
    }
  }
  if ( !v18 )
  {
LABEL_14:
    KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, v9, 0LL);
  }
  v19 = *((_DWORD *)v18 + 3);
  *a4 = *((_DWORD *)v18 + 2);
  *a5 = (v19 >> 8) & 0xFFF;
  *a6 = *((_QWORD *)v18 + 2);
  if ( (v19 & 0x100) != 0 )
  {
    v21 = v18 + 24;
    v20 = BugCheckParameter2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v18 + 3);
  }
  else
  {
    v20 = -1LL;
    v21 = &v14[v17 | 0x18];
  }
  *a7 = v20;
  if ( a3 )
  {
    _InterlockedDecrement(&ExpPoolBigEntriesInUse);
    *(_QWORD *)v21 = 0LL;
    _InterlockedIncrement64((volatile signed __int64 *)v18);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(&ExpLargePoolTableLock, 0xBFFFFFFF);
    _InterlockedDecrement(&ExpLargePoolTableLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
