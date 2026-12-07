/*
 * XREFs of ExpAllocateHandleTable
 * Callers:
 *     ExCreateHandleTable
 *     ExDupHandleTable
 *     RtlpInitializeHandleTableForAtomTable
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpAllocateLowLevelTable
 *     ExpInsertLowLevelTableIntoFreeList
 *     PsChargeProcessPagedPoolQuota
 *     PsReturnProcessPagedPoolQuota
 */

char *__fastcall ExpAllocateHandleTable(ULONG_PTR BugCheckParameter1, char a2)
{
  char *Pool2; // rbx
  unsigned int v5; // r8d
  unsigned int v6; // ecx
  __int64 v7; // rax
  struct _LIST_ENTRY *LowLevelTable; // rax
  struct _LIST_ENTRY *v9; // rsi
  char *result; // rax

  Pool2 = (char *)ExAllocatePool2(
                    POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED,
                    (unsigned int)((ExpFreeListCount << 6) + 64),
                    'btbO');
  if ( !Pool2 )
  {
    return 0LL;
  }
  if ( BugCheckParameter1 && (int)PsChargeProcessPagedPoolQuota(BugCheckParameter1, 0x80uLL) < 0 )
  {
    ExFreePoolWithTag(Pool2, 'btbO');
    return 0LL;
  }
  *((_QWORD *)Pool2 + 2) = BugCheckParameter1;
  v5 = ExpFreeListCount;
  v6 = 0;
  for ( *((_DWORD *)Pool2 + 10) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
        v6 < v5;
        *(_QWORD *)&Pool2[64 * v7 + 64] = 0LL )
  {
    v7 = v6++;
  }
  LowLevelTable = (struct _LIST_ENTRY *)ExpAllocateLowLevelTable((__int64)Pool2, 0LL);
  v9 = LowLevelTable;
  if ( !LowLevelTable )
  {
    ExFreePoolWithTag(Pool2, 'btbO');
    if ( BugCheckParameter1 )
    {
      PsReturnProcessPagedPoolQuota(BugCheckParameter1, 0x80uLL);
    }
    return 0LL;
  }
  ExpInsertLowLevelTableIntoFreeList(
    (volatile signed __int32 *)Pool2,
    LowLevelTable,
    (struct _KTHREAD *)(Pool2 + 64),
    a2);
  *((_QWORD *)Pool2 + 1) = v9;
  if ( BugCheckParameter1 )
  {
    Pool2[44] |= 0x10u;
  }
  *((_QWORD *)Pool2 + 7) = 0LL;
  result = Pool2;
  *((_QWORD *)Pool2 + 6) = 0LL;
  return result;
}
