/*
 * XREFs of FsRtlUninitializeBaseMcb
 * Callers:
 *     FsRtlUninitializeLargeMcb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     RtlpInterlockedPushEntrySList
 */

void __stdcall FsRtlUninitializeBaseMcb(PBASE_MCB Mcb)
{
  _SLIST_ENTRY *Mapping; // rdx
  PVOID v3; // rcx

  if ( Mcb->MaximumPairCount == 15 )
  {
    Mapping = (_SLIST_ENTRY *)Mcb->Mapping;
    if ( Mcb->PoolType == 1 )
    {
      ++dword_140E1159C;
      if ( LOWORD(FsRtlFirstPagedMappingLookasideList.Alignment) < (unsigned __int16)word_140E11590 )
      {
        RtlpInterlockedPushEntrySList(&FsRtlFirstPagedMappingLookasideList, Mapping);
      }
      else
      {
        ++dword_140E115A0;
        guard_dispatch_icall_no_overrides((__int64)Mapping);
      }
    }
    else
    {
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlFirstNonPagedMappingLookasideList, Mapping);
    }
  }
  else
  {
    v3 = Mcb->Mapping;
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
      Mcb->Mapping = 0LL;
    }
  }
}
