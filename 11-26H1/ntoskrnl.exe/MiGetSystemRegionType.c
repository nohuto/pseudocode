/*
 * XREFs of MiGetSystemRegionType
 * Callers:
 *     ?ScrubCache@CUmaFnEnt@@AEAAXXZ
 *     ExReturnPoolQuota
 *     MiAddRangeToCrashDump
 *     MiAddWorkingSetEntries
 *     MiCheckPteRelease
 *     MiCrashdumpRemovePte
 *     MiDeterminePoolType
 *     MiEvaluatePageFileRead
 *     MiFaultInPagedPool
 *     MiFaultInProbeAddress
 *     MiFillSystemPtes
 *     MiFilterCrashDumpPte
 *     MiFindActualFaultingPte
 *     MiGetContainingPageTable
 *     MiGetVirtualAddressState
 *     MiHandlePartitionCachedFault
 *     MiIdentifyResidentPage
 *     MiInitializeCopyOnWritePacket
 *     MiInitializePrototypePtes
 *     MiIssueHardFaultIo
 *     MiLockCode
 *     MiLockPageTablePage
 *     MiLockStealSystemVm
 *     MiMakeTransitionHeatBatch
 *     MiMarkBootGuardPage
 *     MiMigratePfn
 *     MiMultiShareCountPageClaimCandidate
 *     MiNoTradePageClaimCandidate
 *     MiOkToDeleteProtos
 *     MiPerformFixups
 *     MiPfnIsNonPagedPool
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPages
 *     MiProbeUnlockPage
 *     MiRemoveWsle
 *     MiRemoveWsleList
 *     MiReplaceTransitionPageFinish
 *     MiReturnPhysicalPoolPages
 *     MiStoreCheckCandidatePage
 *     MiSwapStackPage
 *     MiSystemFault
 *     MiSystemImageHasPrivateFixups
 *     MiTranslatePageForCopy
 *     MiTrimViewLockSystemPte
 *     MiTrimViewVaIsCandidate
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnmapContiguousMemory
 *     MiUpdatePfnForPrefetchByPte
 *     MiWaitForInPageComplete
 *     MmAllocateSecurePoolMemory
 *     MmFreeContiguousMemory
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 *     MmGetVaTypeForVerifier
 *     MmIsNonPagedSystemAddressValid
 *     MmProtectPool
 *     MxCreatePfnsForPtes
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetSystemRegionType(unsigned __int64 a1)
{
  if ( a1 < 0xFFFF800000000000uLL )
  {
    return 0LL;
  }
  else
  {
    return (unsigned __int8)byte_140E37E30[((a1 >> 39) & 0x1FF) - 256];
  }
}
