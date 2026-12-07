/*
 * XREFs of MiObtainPoolCharges
 * Callers:
 *     MiGetLargePoolPages
 *     MiGetPoolPages
 *     MmAllocateIndependentPagesEx
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiReturnCommit
 */

__int64 __fastcall MiObtainPoolCharges(unsigned __int64 a1, int a2, __int64 a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v8; // ett
  volatile signed __int64 *v9; // rax

  if ( !qword_140E3DC18 )
  {
    return 1LL;
  }
  if ( (unsigned int)MiChargeCommit(&MiSystemPartition, a1, 1LL, a4) )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( a1 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
    {
      v8 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - a1,
                                  CachedResidentAvailable);
      if ( v8 == CachedResidentAvailable )
      {
        goto LABEL_7;
      }
    }
    if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)&MiSystemPartition, a1, 0LL) )
    {
      MiReturnCommit((__int64)&MiSystemPartition, a1, 1);
      return 0LL;
    }
LABEL_7:
    v9 = &qword_140E36A48;
    if ( a2 )
    {
      v9 = &qword_140E36A50;
    }
    _InterlockedAdd64(v9, a1);
    return 1LL;
  }
  return 0LL;
}
