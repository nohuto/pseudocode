/*
 * XREFs of MiReleaseProcessorFlushList
 * Callers:
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiBuildPhysicalPageFreeChain
 *     MiCleanupLazyStampedPageTable
 *     MiClearDriverTablePtes
 *     MiClearPteAccessedBitRange
 *     MiClearSystemAccessBits
 *     MiConfirmFaultClusterDescriptor
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiConvertAndFlushWsleVas
 *     MiCreateSystemPageTable
 *     MiCreateSystemPageTableTail
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiDeleteNonPagedPoolTail
 *     MiDeleteSystemPageTableTail
 *     MiDeleteVaTail
 *     MiDemoteValidLargePageOneLevel
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPte
 *     MiDiscardVirtualMemoryTail
 *     MiEmptyWorkingSetTail
 *     MiFillSystemPtes
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiFlushEnclaveTb
 *     MiFlushTbAsNeeded
 *     MiFreeBootDriverPages
 *     MiLockCode
 *     MiLockVirtualMemoryGoodCitizen
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiPageBootRegistry
 *     MiProtectAweUnlock
 *     MiProtectFlushPayload
 *     MiProtectLargeKernelHalRange
 *     MiProtectPagedPool
 *     MiProtectPrivateMemory
 *     MiReleaseTrimViewResources
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRevokeExecuteTail
 *     MiScrubLargeMappedPage
 *     MiSectionProtectAllPtes
 *     MiSectionProtectTrimValidPtes
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePagesYield
 *     MiShareValidPage
 *     MiTransformValidPteUsingAccessedBit
 *     MiTrimPoisonedPage
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockClonePageTable
 *     MiUnmapContiguousMemory
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     MiZeroAndFlushAweLazyPtes
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 *     NtLockVirtualMemory
 * Callees:
 *     <none>
 */

__int64 MiReleaseProcessorFlushList()
{
  __int64 *MmInternal; // rdx
  __int64 result; // rax

  MmInternal = (__int64 *)KeGetCurrentPrcb()->MmInternal;
  if ( !MmInternal )
  {
    MmInternal = MxTempPrcb;
  }
  result = (unsigned int)(*((_DWORD *)MmInternal + 85) - 1);
  MmInternal[2575 * result + 3070] = 0LL;
  --*((_DWORD *)MmInternal + 85);
  return result;
}
