/*
 * XREFs of MiAcquireNonPagedResources
 * Callers:
 *     MiAllocateDummyPage
 *     MiAllocateFastAwePages
 *     MiAllocateKernelStackPages
 *     MiAllocateProcessShadow
 *     MiChargeSystemImageCommitment
 *     MiCreateSlabEntry
 *     MiFindContiguousPagesEx
 *     MiGetBadPageResources
 *     MiGetFileHashPage
 *     MiInitializeBootLoadedDriverPfns
 *     MiInitializeBootShadowStackPage
 *     MiMakePageBad
 *     MiMapSystemImage
 *     MiMoveBadPageChargesCrossPartition
 *     MiMoveBadPagePartition
 *     MiObtainMdlCharges
 *     MiPartitionTransferAllocatePrepare
 *     MiPrefetchPreallocatePages
 *     MiProcessVaContiguityInformation
 *     MiSoftFaultClusterTradeInitialize
 *     MiStoreChargeReservedPages
 *     MiUpdateBootHpatPagesInUse
 *     MmAllocateNonChargedSecurePages
 *     MmAllocateSecureKernelPages
 *     MmInitializeImageViewExtensionCfg
 *     MmRemovePhysicalMemory
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiChargeResident
 *     MiReturnCommit
 */

__int64 __fastcall MiAcquireNonPagedResources(ULONG_PTR *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // eax
  unsigned int v8; // edi
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int32 CachedResidentAvailable; // eax
  unsigned __int32 v11; // ett

  if ( (a4 & 1) != 0 )
  {
    MiChargeCommit(a1, a2, 4LL, a4);
    MiChargeResident(a1, a2, 0xFFFFFFFFLL);
    return 0LL;
  }
  else
  {
    v7 = (a4 & 2) != 0;
    if ( (a4 & 4) != 0 )
    {
      v7 = ((a4 & 2) != 0) + 2;
    }
    v8 = v7 | 0x10;
    if ( (a4 & 8) == 0 )
    {
      v8 = v7;
    }
    if ( (unsigned int)MiChargeCommit(a1, a2, v8, a4) )
    {
      if ( a1 == &MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
        while ( a2 <= CachedResidentAvailable && CachedResidentAvailable != -1 )
        {
          v11 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                      CachedResidentAvailable - a2,
                                      CachedResidentAvailable);
          if ( v11 == CachedResidentAvailable )
          {
            return 0LL;
          }
        }
      }
      if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)a1, a2, a3) )
      {
        return 0LL;
      }
      else
      {
        MiReturnCommit((__int64)a1, a2, v8);
        return 3221225626LL;
      }
    }
    else
    {
      return 3221225773LL;
    }
  }
}
