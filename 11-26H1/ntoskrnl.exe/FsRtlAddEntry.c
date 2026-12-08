/*
 * XREFs of FsRtlAddEntry
 * Callers:
 *     FsRtlAddBaseMcbEntryEx
 *     FsRtlRemoveBaseMcbEntry
 *     FsRtlSplitBaseMcb
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     ExFreeToPagedLookasideList
 *     memmove
 *     RtlRaiseStatus
 */

char __fastcall FsRtlAddEntry(PBASE_MCB a1, unsigned int a2, int a3)
{
  __int64 v4; // rsi
  ULONG MaximumPairCount; // edx
  ULONG PairCount; // eax
  __int64 v9; // rcx
  ULONG v10; // r14d
  PVOID PoolWithTag; // rax
  void *v12; // rbp
  PVOID Mapping; // rdx

  v4 = a2;
  MaximumPairCount = a1->MaximumPairCount;
  if ( a3 + a1->PairCount <= a1->MaximumPairCount )
  {
LABEL_2:
    PairCount = a1->PairCount;
    if ( (unsigned int)v4 < PairCount )
    {
      memmove(
        (char *)a1->Mapping + 8 * (unsigned int)(v4 + a3),
        (char *)a1->Mapping + 8 * v4,
        8LL * (PairCount - (unsigned int)v4));
    }
    a1->PairCount += a3;
    return 1;
  }
  v9 = 2 * MaximumPairCount;
  if ( MaximumPairCount >= 0x800 )
  {
    v9 = MaximumPairCount + 2048;
  }
  v10 = v9;
  if ( (unsigned __int64)(8 * v9) <= 0xFFFFFFFF )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)a1->PoolType, (unsigned int)(8 * v9), 'miSF');
    v12 = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, a1->Mapping, 8LL * a1->PairCount);
      if ( a1->MaximumPairCount == 15 )
      {
        Mapping = a1->Mapping;
        if ( a1->PoolType == 1 )
        {
          ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlFirstPagedMappingLookasideList, Mapping);
        }
        else
        {
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList, Mapping);
        }
        a1->Mapping = v12;
        a1->MaximumPairCount = v10;
      }
      else
      {
        ExFreePoolWithTag(a1->Mapping, 0);
        a1->Mapping = v12;
        a1->MaximumPairCount = v10;
      }
      goto LABEL_2;
    }
  }
  if ( (a1->Flags & 1) != 0 )
  {
    RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  return 0;
}
