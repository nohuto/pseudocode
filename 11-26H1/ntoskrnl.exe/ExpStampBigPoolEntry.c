/*
 * XREFs of ExpStampBigPoolEntry
 * Callers:
 *     ExAllocatePool2
 *     ExpAllocatePoolWithQuotaTag
 *     ExReturnPoolQuota
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

ULONG_PTR __fastcall ExpStampBigPoolEntry(
        ULONG_PTR BugCheckParameter2,
        ULONG_PTR BugCheckParameter3,
        __int64 a3,
        _QWORD *a4,
        _DWORD *a5)
{
  unsigned int v7; // esi
  unsigned __int8 CurrentIrql; // di
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  int v12; // r10d
  unsigned int v13; // edx
  char *v14; // rax
  ULONG_PTR v15; // rsi
  ULONG_PTR v16; // rbx
  __int64 v17; // rdx
  void *retaddr; // [rsp+58h] [rbp+0h]

  v7 = BugCheckParameter3;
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
    v10 = ExpLargePoolTableLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange(&ExpLargePoolTableLock, v10 + 1, v10);
      if ( v11 == v10 )
      {
        break;
      }
      if ( v10 < 0 )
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
  v12 = 1;
  v13 = (PoolBigPageTableSize - 1) & (((40543 * (BugCheckParameter2 >> 12)) >> 32) ^ (40543 * (BugCheckParameter2 >> 12)));
  while ( 1 )
  {
    v14 = (char *)PoolBigPageTable + 32 * v13;
    if ( *(_QWORD *)v14 == BugCheckParameter2 )
    {
      break;
    }
    if ( ++v13 >= (unsigned __int64)PoolBigPageTableSize )
    {
      if ( !v12 )
      {
        goto LABEL_14;
      }
      v13 = 0;
      v12 = 0;
    }
  }
  if ( !v14 )
  {
LABEL_14:
    KeBugCheckEx(0x19u, 0x22uLL, BugCheckParameter2, v7, 0LL);
  }
  if ( (*((_DWORD *)v14 + 3) & 0x100) != 0 )
  {
    v15 = BugCheckParameter2 ^ ExpPoolQuotaCookie ^ *((_QWORD *)v14 + 3);
    v16 = a3 ^ ExpPoolQuotaCookie ^ BugCheckParameter2;
    *a5 = *((_DWORD *)v14 + 2);
    v17 = *((_QWORD *)v14 + 2);
    *((_QWORD *)v14 + 3) = v16;
    *a4 = v17;
  }
  else
  {
    v15 = -1LL;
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
  __writecr8(CurrentIrql);
  return v15;
}
