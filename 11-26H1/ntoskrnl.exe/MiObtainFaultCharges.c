/*
 * XREFs of MiObtainFaultCharges
 * Callers:
 *     MiAllocatePageFileReadResources
 *     MiGetPageForHeader
 *     MiMigratePfn
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiPickClusterForMappedFileFault
 *     MiPrefetchPagesViable
 *     MiPrivateFixup
 *     MiResolveMappedFileFaultByCopying
 *     MiSwitchToTransition
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiChargeResident
 *     MiReturnFaultCharges
 */

unsigned __int64 __fastcall MiObtainFaultCharges(ULONG_PTR *a1, unsigned __int64 a2, char a3, __int64 a4)
{
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v9; // ett
  unsigned __int64 v10; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // r8

  while ( 1 )
  {
    if ( a1 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
      while ( a2 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
      {
        v9 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - a2,
                                    CachedResidentAvailable);
        if ( v9 == CachedResidentAvailable )
        {
          goto LABEL_6;
        }
      }
    }
    v13 = 1LL;
    if ( a2 != 1 )
    {
      v13 = 1024LL;
    }
    if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)a1, a2, v13) )
    {
      break;
    }
    if ( a2 < 2 )
    {
      goto LABEL_22;
    }
    a2 >>= 1;
  }
LABEL_6:
  if ( a2 )
  {
    goto LABEL_7;
  }
LABEL_22:
  if ( (a3 & 2) == 0 )
  {
    return 0LL;
  }
  a2 = 1LL;
  MiChargeResident(a1, 1uLL, 0xFFFFFFFFLL);
LABEL_7:
  if ( (a3 & 1) == 0 )
  {
    return a2;
  }
  v10 = a2;
  while ( !(unsigned int)MiChargeCommit(a1, v10, 1LL, a4) )
  {
    v12 = v10;
    v10 >>= 1;
    if ( v12 < 2 )
    {
      goto LABEL_15;
    }
  }
  if ( v10 )
  {
    goto LABEL_11;
  }
LABEL_15:
  if ( (a3 & 2) != 0 )
  {
    v10 = 1LL;
    MiChargeCommit(a1, 1LL, 4LL, a4);
  }
LABEL_11:
  if ( v10 != a2 )
  {
    MiReturnFaultCharges((__int64)a1, a2 - v10, 0LL);
  }
  return v10;
}
