/*
 * XREFs of ViGrowPoolAllocation
 * Callers:
 *     VfHandlePoolAlloc
 * Callees:
 *     ExAllocatePool2
 *     KeZeroSinglePage
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

PSLIST_ENTRY __fastcall ViGrowPoolAllocation(_SLIST_HEADER *a1)
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_HEADER *v3; // rsi
  _SLIST_ENTRY *v4; // rbx
  __int64 v6; // rbp
  _SLIST_ENTRY *v7; // rax
  _SLIST_ENTRY *v8; // rdi

  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA, 0x1000uLL, 'ppeV');
  v3 = a1 + 5;
  v4 = Pool2;
  if ( !Pool2 )
  {
    return RtlpInterlockedPopEntrySList(a1 + 5);
  }
  KeZeroSinglePage(Pool2);
  *((_QWORD *)&v4->Next + 1) = a1;
  v4[1].Next = (_SLIST_ENTRY *)556929861;
  RtlpInterlockedPushEntrySList(a1 + 4, v4);
  v6 = 126LL;
  do
  {
    v7 = v4;
    v8 = v4;
    v4 += 2;
    v7[3].Next = (_SLIST_ENTRY *)1;
    RtlpInterlockedPushEntrySList(v3, v4);
    --v6;
  }
  while ( v6 );
  v8[5].Next = (_SLIST_ENTRY *)1;
  return v8 + 4;
}
