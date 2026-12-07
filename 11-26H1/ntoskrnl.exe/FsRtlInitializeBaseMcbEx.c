/*
 * XREFs of FsRtlInitializeBaseMcbEx
 * Callers:
 *     FsRtlInitializeBaseMcb
 *     FsRtlInitializeLargeMcb
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     RtlpInterlockedPopEntrySList
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall FsRtlInitializeBaseMcbEx(PBASE_MCB Mcb, POOL_TYPE PoolType, USHORT Flags)
{
  char v3; // di
  void *v5; // rax

  Mcb->PairCount = 0;
  v3 = Flags;
  Mcb->PoolType = PoolType;
  Mcb->Flags = Flags;
  if ( PoolType == PagedPool )
  {
    ++dword_140E11594;
    v5 = RtlpInterlockedPopEntrySList(&FsRtlFirstPagedMappingLookasideList);
    if ( !v5 )
    {
      ++dword_140E11598;
      v5 = (void *)guard_dispatch_icall_no_overrides(
                     (unsigned int)dword_140E115A4,
                     (unsigned int)dword_140E115AC,
                     (unsigned int)dword_140E115A8);
    }
  }
  else
  {
    v5 = ExAllocateFromNPagedLookasideList(&FsRtlFirstNonPagedMappingLookasideList);
  }
  Mcb->Mapping = v5;
  if ( v5 )
  {
    Mcb->MaximumPairCount = 15;
    return 1;
  }
  else
  {
    if ( (v3 & 1) != 0 )
    {
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    return 0;
  }
}
