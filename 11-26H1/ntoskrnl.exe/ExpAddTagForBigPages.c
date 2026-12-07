/*
 * XREFs of ExpAddTagForBigPages
 * Callers:
 *     ExAllocateContiguousHeapPool
 *     ExAllocateHeapPoolShortLived
 *     ExInsertPoolTag
 *     ExpAllocatePoolWithTagFromNode
 * Callees:
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpResizeBigPageTable
 *     ExpTryConvertSharedSpinLockExclusiveInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     ExTryConvertSharedSpinLockExclusive
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpAddTagForBigPages(unsigned __int64 a1, int a2, __int64 a3, int a4, unsigned __int16 a5, char a6)
{
  unsigned int v6; // ebp
  __int64 v7; // r15
  int v10; // r13d
  unsigned __int8 CurrentIrql; // bl
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  volatile signed __int64 *v15; // rdx
  unsigned __int64 v16; // r8
  volatile signed __int64 *v17; // rcx
  char *v18; // r10
  volatile signed __int64 *v19; // r9
  volatile signed __int64 v20; // rtt
  int v21; // eax
  __int64 i; // rcx
  int v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  _QWORD *v27; // rdi
  void *v28; // rcx
  _QWORD *v29; // rsi
  void *v30; // rcx
  PVOID P[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  unsigned int v33; // [rsp+80h] [rbp+8h] BYREF

  P[0] = 0LL;
  v6 = 0;
  v7 = 40543 * (a1 >> 12);
  v10 = a2;
  while ( 1 )
  {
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
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&ExpLargePoolTableLock);
      v13 = ExpLargePoolTableLock & 0x7FFFFFFF;
      while ( 1 )
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v13 + 1, v13);
        if ( v14 == v13 )
        {
          break;
        }
        if ( v13 < 0 )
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
    v15 = (volatile signed __int64 *)PoolBigPageTable;
    if ( PoolBigPageTable )
    {
      v16 = PoolBigPageTableSize;
      if ( ExpPoolBigEntriesInUse != PoolBigPageTableSize )
      {
        break;
      }
    }
LABEL_26:
    v33 = 0;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset(&ExpLargePoolTableLock, 0x1Fu) )
      {
        goto LABEL_45;
      }
      for ( i = (unsigned int)ExpLargePoolTableLock;
            (ExpLargePoolTableLock & 0xBFFFFFFF) != 0x80000001;
            i = (unsigned int)ExpLargePoolTableLock )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(&ExpLargePoolTableLock, 0x40000000u);
        }
        KeYieldProcessorEx(&v33);
      }
LABEL_39:
      v24 = ExpResizeBigPageTable(i, (__int64)v15, P);
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        ExpLargePoolTableLock = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpLargePoolTableLock, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      if ( !v24 )
      {
        ++ExpBigTableExpansionFailed;
        return 0LL;
      }
      v29 = P[0];
      if ( P[0] )
      {
        do
        {
          v30 = v29;
          v29 = (_QWORD *)*v29;
          ExFreePoolWithTag(v30, 0);
        }
        while ( v29 );
        P[0] = 0LL;
      }
    }
    else
    {
      if ( (unsigned int)ExpTryConvertSharedSpinLockExclusiveInstrumented(&ExpLargePoolTableLock, retaddr) )
      {
        goto LABEL_39;
      }
LABEL_45:
      ExReleaseSpinLockShared(&ExpLargePoolTableLock, CurrentIrql);
    }
  }
  v17 = (volatile signed __int64 *)((char *)PoolBigPageTable
                                  + 32 * (((_DWORD)PoolBigPageTableSize - 1) & ((unsigned int)v7 ^ HIDWORD(v7))));
  v18 = (char *)v17;
  v19 = (volatile signed __int64 *)((char *)PoolBigPageTable + 32 * PoolBigPageTableSize);
  while ( 1 )
  {
    if ( (*v17 & 1) != 0 )
    {
      v20 = *v17;
      if ( v20 == _InterlockedCompareExchange64(v17, a1, *v17) )
      {
        break;
      }
    }
    ++v6;
    v17 += 4;
    if ( v17 >= v19 )
    {
      v17 = v15;
    }
    if ( v17 == (volatile signed __int64 *)v18 )
    {
      goto LABEL_26;
    }
  }
  *((_BYTE *)v17 + 12) = a6;
  v21 = *((_DWORD *)v17 + 3);
  *((_DWORD *)v17 + 2) = v10;
  *((_QWORD *)v17 + 2) = a3;
  *((_DWORD *)v17 + 3) = (v21 ^ (v21 ^ (a4 << 8)) & 0xFFF00) & 0xFFFFF | (a5 << 20);
  if ( (a4 & 1) != 0 )
  {
    *((_QWORD *)v17 + 3) = ExpPoolQuotaCookie ^ a1;
  }
  _InterlockedIncrement(&ExpPoolBigEntriesInUse);
  if ( v6 < 0x10 || ExpPoolBigEntriesInUse <= (unsigned int)(v16 >> 2) )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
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
    __writecr8(CurrentIrql);
  }
  else if ( ExTryConvertSharedSpinLockExclusive(&ExpLargePoolTableLock) == 1 )
  {
    ExpResizeBigPageTable(v26, v25, P);
    ExReleaseSpinLockExclusive(&ExpLargePoolTableLock, CurrentIrql);
    v27 = P[0];
    if ( P[0] )
    {
      do
      {
        v28 = v27;
        v27 = (_QWORD *)*v27;
        ExFreePoolWithTag(v28, 0);
      }
      while ( v27 );
    }
  }
  else
  {
    ExReleaseSpinLockShared(&ExpLargePoolTableLock, CurrentIrql);
  }
  return 1LL;
}
