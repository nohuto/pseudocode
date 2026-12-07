/*
 * XREFs of KiCheckForKernelApcDelivery
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     AlpcpGetEffectiveTokenMessage
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     EtwpGetSidExtendedHeaderItem
 *     EtwTracePageFault
 *     ExGetNextProcess
 *     ExpSvmDereferenceDevice
 *     ExpUnlockCallbackListExclusive
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     IopAllocRealFileObject
 *     IopProcessIoTracking
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 *     KeLeaveGuardedRegion
 *     KeRestoreExtendedAndSupervisorState
 *     KiDispatchException
 *     KiLeaveCriticalRegionUnsafe
 *     KiSaveExtendedAndSupervisorState
 *     KiSchedulerApc
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiAcquireLoadLock
 *     MiAddViewsForSection
 *     MiAgeThreadFaultClusterContexts
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocatePartitionId
 *     MiAllocateThreadFaultClusterContext
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCreateExtendInfo
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFileFinish
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiCreateSlabIdentity
 *     MiDbgCopyMemoryInLiveSystem
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteActiveTrimView
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFaultGetFileExtents
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishHardFault
 *     MiFinishHoldingDirtyFaults
 *     MiFinishResume
 *     MiFlushAllStoreSwapPages
 *     MiFreePartitionId
 *     MiFreeThreadFaultClusterContext
 *     MiGetAllRegisteredPatches
 *     MiGetImageSubsectionBounds
 *     MiGetMemoryPartitionForCaching
 *     MiIncreaseExtendInfo
 *     MiInitializePagedPoolEvents
 *     MiInitializePartition
 *     MiInitializePartitions
 *     MiInsertBasedSection
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiIsRangeFullyCommitted
 *     MiIssueHardFault
 *     MiIssuePageHeatList
 *     MiLoadHotPatchForUserSid
 *     MiLockAddressSpaceToo
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiManageSubsectionView
 *     MiMarkHugePfnBad
 *     MiMirrorComplete
 *     MiModifiedPageWriter
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterInitialize
 *     MiModifiedWriterWaitForMdl
 *     MiModwriterFillMdl
 *     MiModwriterIssueWrite
 *     MiObtainReferencedSecureVad
 *     MiObtainReferencedVadEx
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReferenceExtendInfo
 *     MiReleaseKernelCfgLock
 *     MiReleaseLoadLock
 *     MiRelocateImagePfn
 *     MiRemoveBasedSection
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReplenishSlabAllocator
 *     MiReturnImageBase
 *     MiReturnLockedVadOrNextVa
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiStoreRundownWritesApc
 *     MiStoreWriteModifiedPages
 *     MiTrimAllSystemPagableMemory
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiTrimViewPrepare
 *     MiUnlockAwePagesExclusive
 *     MiUnlockAweVadsExclusive
 *     MiUnlockAweVadsShared
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockFileExtentsShared
 *     MiUnlockLoaderEntry
 *     MiUnlockPartitionMappedWriter
 *     MiUnlockSystemCacheInit
 *     MiUnlockVad
 *     MiUnlockVadShared
 *     MiUnlockWsSwapExclusive
 *     MiUpControlAreaRefs
 *     MiUpdateExistingPageFile
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiWalkAllWorkingSets
 *     MiWalkEntireSubsection
 *     MiZeroAllPageFiles
 *     MmCheckProcessShadow
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmEnumerateBadPages
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmManagePartitionMoveMemory
 *     MmMapViewInSystemCache
 *     MmMarkPhysicalMemoryAsBad
 *     MmPrefetchForCacheManager
 *     MmReleaseLoadLockShared
 *     MmResourcesAvailable
 *     MmVerifierTrimMemory
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtSetInformationJobObject
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpFreeObject
 *     ObpIncrementHandleCountEx
 *     ObpLookupObjectName
 *     ObpUnlockObjectType
 *     PopFxActivateComponent
 *     PsCallEnclave
 *     PsDisableImpersonation
 *     PsGetNextProcess
 *     PsGetSessionById
 *     PsImpersonateClient
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspApplyTimerDelayProcess
 *     PspApplyWorkingSetLimitsToProcess
 *     PspCallJobHierarchyCallbacks
 *     PspChangeJobMemoryUsageByProcess
 *     PspClearProcessThreadCidRefs
 *     PspEnforceLimitsJobPostCallback
 *     PspExitThread
 *     PspGetContextThreadInternal
 *     PspGetCpuAndMemoryPartitionFromJobList
 *     PspGetNextChildJob
 *     PspGetNextJob
 *     PspInitializeThunkContext
 *     PspProcessDelete
 *     PspQueryJobHierarchyAccountingInformation
 *     PspQueryJobHierarchyProcessIdList
 *     PspSetContextThreadInternal
 *     PspSetQuotaLimits
 *     PspThreadFromTicket
 *     PspUnlockJobAssignment
 *     PspUnlockJobExclusive
 *     PspUnlockJobListExclusive
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockJobShared
 *     PspUnlockProcessListExclusive
 *     PspUnlockProcessListShared
 *     PspUnlockQuotaExpansion
 *     PspUnlockThreadSecurityExclusive
 *     PspUnlockThreadSecurityShared
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsRestoreImpersonation
 *     PsRevertToUserPagePriorityThread
 *     PsSetSystemPagePriorityThread
 *     PsSwapImpersonationToken
 *     PsSynchronizeWithThreadInsertion
 *     RtlInsertDynamicUserFunctionTable
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlRemoveDynamicUserFunctionTable
 *     SeCaptureSubjectContext
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurityEx
 *     SeSinglePrivilegeCheck
 *     SmSetThreadFaultState
 *     sub_140A22EC0
 *     sub_140A247E8
 *     sub_140A24F60
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 * Callees:
 *     HalpDisableInterrupts
 *     HalpInterruptSendIpi
 *     KiDeliverApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 KiCheckForKernelApcDelivery()
{
  unsigned __int8 CurrentIrql; // cl
  __int64 result; // rax
  bool v2; // al
  __int64 v3; // r8
  int v4; // edx
  bool v5; // r9
  int v6; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+24h] [rbp-24h]

  if ( KeGetCurrentIrql() )
  {
    v7 = 0LL;
    KeGetCurrentThread()->ApcState.KernelApcPending = 1;
    if ( (KiTrapFeatures & 0x10) != 0 )
    {
      v2 = HalpDisableInterrupts();
      v4 = *(_DWORD *)(v3 + 168);
      v5 = v2;
      *(_DWORD *)(v3 + 168) = v4 | 2;
      if ( !v4 )
      {
        __writemsr(0xC0010015, __readmsr(0xC0010015) | 0x100000000LL);
      }
      if ( v5 )
      {
        _enable();
      }
    }
    v6 = 5;
    return HalpInterruptSendIpi((__int64)&v6, 0x1Fu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 1);
    }
    KiDeliverApc(0LL, 0LL, 0LL);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0LL);
    }
    result = 0LL;
    __writecr8(0LL);
  }
  return result;
}
