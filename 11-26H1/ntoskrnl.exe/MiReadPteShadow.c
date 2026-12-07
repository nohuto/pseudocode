/*
 * XREFs of MiReadPteShadow
 * Callers:
 *     MI_CLEAR_RESET_PTE
 *     MI_GET_NODE_FROM_VALID_PTE
 *     MiAccessCheck
 *     MiActOnPte
 *     MiActOnTransitionPte
 *     MiAddPagesToEnclave
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgeWorkingSetVpabCallback
 *     MiAllocateKernelStackPages
 *     MiBitmapRangeZeroEx
 *     MiCaptureDirtyBitToPfn
 *     MiCheckDemandZeroClusterEligibility
 *     MiCheckFaultClusterEligibility
 *     MiClearDriverTablePtes
 *     MiClearNonPagedPtes
 *     MiClearPteAccessed
 *     MiCommitEnclavePages
 *     MiCommitVadFillPageTables
 *     MiCompletePrivateZeroFault
 *     MiCompleteSecureProcessFault
 *     MiComputePageCommitment
 *     MiComputePageFileReadAttributes
 *     MiComputePageFileReadPteCluster
 *     MiConvertHiberPhasePte
 *     MiCopyDataPageToImagePage
 *     MiCopyPageTablePageContents
 *     MiCopyPageTablePageTransitionPtes
 *     MiCountWslesInPageTableRange
 *     MiDecommitHandlePageFileFormatPte
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPrivatePageTail
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteFinalPageTables
 *     MiDeleteProcessShadow
 *     MiDeleteVadAwePtes
 *     MiDeleteVaDirect
 *     MiDemoteCombinedPte
 *     MiDeprioritizeVirtualAddresses
 *     MiDiscardPtePrototype
 *     MiDispatchFault
 *     MiEmptyWorkingSetHelper
 *     MiEvaluatePageFileRead
 *     MiExpandSharedZeroCluster
 *     MiFastReadLeafPte
 *     MiFastTrimWorkingSet
 *     MiFillHyperPtes
 *     MiFindActualFaultingPte
 *     MiFindFreePageFileSpace
 *     MiFinishPageTableForLargePage
 *     MiGeneratePteDeleteLazyStamp
 *     MiGetContainingPageTable
 *     MiGetVirtualAddressState
 *     MiHardFaultPageRelease
 *     MiInitializeCopyOnWritePacket
 *     MiInitializePageFileInPageSupport
 *     MiInitializeShadowPageTable
 *     MiInitializeTransitionPfn
 *     MiInPagePageTable
 *     MiInvalidateCollidedIos
 *     MiIsPteEvaluated
 *     MiIssueHardFault
 *     MiLargePageFault
 *     MiLockedPageTableHasActiveLargeEntries
 *     MiLockStealUserVm
 *     MiMakeHyperRangeAccessible
 *     MiMakeProtoReadOnly
 *     MiMakeSystemLeavesNonZero
 *     MiMakeTransitionHeatBatch
 *     MiMapProcessExecutable
 *     MiMapWithLargePages
 *     MiMigratePfn
 *     MiPrepareToTradeUsingAccessedBit
 *     MiProcessWsInSwapFault
 *     MiProtoFaultGetProtection
 *     MiQueryPteAttributes
 *     MiReadWriteAnyLevelShadowPte
 *     MiReleasePtes
 *     MiRemoveWsle
 *     MiReplacePageTablePage
 *     MiReservePageFileSpaceForPage
 *     MiResetAccessBitPte
 *     MiResetAccessBitsVpabCallback
 *     MiResolveDemandZeroFault
 *     MiResolvePageFileFault
 *     MiResolvePageTablePage
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiRevertPrivateZeroFault
 *     MiRevokeExecutePte
 *     MiRewritePteWithLockBit
 *     MiShadowTopLevelPxes
 *     MiSharedVaToPartition
 *     MiSmallVaStillMapsFrame
 *     MiStoreMarkLockedPagesModified
 *     MiSwapHardFaultPage
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiTranslatePageForCopy
 *     MiTrimWorkingSetVpabCallback
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnmapLockedPagesInUserSpace
 *     MiUpdateAwePageTable
 *     MiUpdateOldPagesVpabCallback
 *     MiUpdateOldPte
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePrefetchPriority
 *     MiUpdateUserMappings
 *     MiUpdateWsleAge
 *     MiUserFault
 *     MiValidVirtualizationFault
 *     MiWaitForCollidedFaultComplete
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteCompletePfn
 *     MiWriteEnclavePte
 *     MiWriteValidPteNewPage
 *     MiWsleFlush
 *     MiWsleFree
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmFreeContiguousMemory
 *     MmMapDriverTablePage
 *     MmProbeAndLockSelectedPages
 *     MmSetPfnListInfo
 *     MmStealTopLevelPage
 *     MmUpdateUserShadowStackValue
 * Callees:
 *     <none>
 */

__int64 __fastcall MiReadPteShadow(unsigned __int64 a1, __int64 a2)
{
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rax
  __int64 v5; // r8

  if ( (a2 & 1) != 0
    && ((a2 & 0x20) == 0 || (a2 & 0x40) == 0 && (a2 & 2) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v5 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
        if ( (v5 & 0x20) != 0 )
        {
          a2 |= 0x20uLL;
        }
        if ( (v5 & 0x42) != 0 )
        {
          return a2 | 0x42;
        }
      }
    }
  }
  return a2;
}
