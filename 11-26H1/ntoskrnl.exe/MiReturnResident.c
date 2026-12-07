/*
 * XREFs of MiReturnResident
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitVadGetCharges
 *     MiCreateLargePfnList
 *     MiCreatePagingFileCleanup
 *     MiDeleteKernelStackPages
 *     MiDeletePartialVad
 *     MiDeletePartitionResources
 *     MiDeleteSegmentPages
 *     MiDeleteVadEventAwe
 *     MiEnableNewPfns
 *     MiFreeInitializationCode
 *     MiFreePartitionPhysicalPages
 *     MiGetCloneCharges
 *     MiInitializeBootShadowStackPage
 *     MiLockPageTablePage
 *     MiMarkBootGuardPage
 *     MiModwriterReturnUnusedPages
 *     MiReleaseLockedVaLeafCharges
 *     MiReleaseNonPagedResourcesNotExposed
 *     MiReleaseUnusedPageFileReadResources
 *     MiReleaseWriteInProgressCharges
 *     MiRemoveVadCharges
 *     MiResolveMappedFileFault
 *     MiReturnCloneCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiReturnFaultCharges
 *     MiReturnPhysicalPoolPages
 *     MiReturnPoolCharges
 *     MiReturnSystemCharges
 *     MiReturnVadCharges
 *     MiSoftFaultClusterTradePageFinish
 *     MiSwitchToTransition
 *     MiSwitchValidPteToTransition
 *     MiUnloadSystemImage
 *     MiUnmapReturnCharges
 *     MiUnmapViewSubsections
 *     MiWriteComplete
 *     MmChargeResources
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 *     MmFreeIndependentPages
 *     MmReturnChargesToLockPagedPool
 *     SmAcquireReleaseCharges
 *     SmSetThreadFaultState
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MiReturnResident(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  struct _KPRCB *CurrentPrcb; // r10
  signed __int32 CachedResidentAvailable; // r9d
  bool v5; // zf

  result = (unsigned __int64)&MiSystemPartition;
  if ( (ULONG_PTR *)a1 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    if ( CachedResidentAvailable != -1 )
    {
      do
      {
        if ( a2 + CachedResidentAvailable > 0x100 || a2 >= 0x80000 )
        {
          break;
        }
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 a2 + CachedResidentAvailable,
                                 CachedResidentAvailable);
        v5 = CachedResidentAvailable == (_DWORD)result;
        CachedResidentAvailable = result;
        if ( v5 )
        {
          return result;
        }
      }
      while ( (_DWORD)result != -1 );
      if ( CachedResidentAvailable > 192 )
      {
        result = (unsigned int)_InterlockedCompareExchange(
                                 (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                 192,
                                 CachedResidentAvailable);
        if ( CachedResidentAvailable == (_DWORD)result )
        {
          result = (unsigned int)(CachedResidentAvailable - 192);
          a2 += (int)result;
        }
      }
    }
  }
  if ( a2 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 22528), a2);
  }
  return result;
}
