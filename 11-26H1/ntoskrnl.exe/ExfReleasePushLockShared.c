/*
 * XREFs of ExfReleasePushLockShared
 * Callers:
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessage
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushMessagesPort
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignalPortAndUnlock
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcReferenceBlobByHandle
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CmEnumerateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpGetKeyNodeForKcb
 *     CmpUnlockRegistry
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextUnlockShared
 *     CmpVolumeManagerGetContextForFile
 *     CmpWalkOneLevel
 *     DbgkFlushErrorPort
 *     DbgkpSendErrorMessage
 *     DifExfReleasePushLockSharedWrapper
 *     EtwCleanupSiloState
 *     EtwpAddRegEntryToGroup
 *     EtwpCoverageSamplerQuery
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampStackHashCheck
 *     EtwpFindGuidEntryByGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetNextGuidEntry
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetTraceGuidInfo
 *     EtwpIsGuidAllowed
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpRegisterUMProvider
 *     ExFetchLicenseData
 *     ExfReleasePushLock
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExpCopyProcessInfo
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpKdPullRemoteFileForUser
 *     ExpNtUpdateWnfStateData
 *     ExpPoolMgrRegisterPool
 *     ExpPoolMgrReleasePoolListLockShared
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSnapShotHandleTables
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfDeletePermanentStateData
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfPopulateStateData
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfWriteStateData
 *     ExRegisterExtension
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockSharedEx
 *     ExReleasePushLockSharedEx
 *     ExReleaseTimeRefreshLockShared
 *     HvUnlockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuProcessPageRequestQueue
 *     IopAllocRealFileObject
 *     IopProcessIoTracking
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeQueryDpcWatchdogConfiguration
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiAgeThreadFaultClusterContexts
 *     MiAllocateThreadFaultClusterContext
 *     MiDeleteActiveTrimView
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFinishResume
 *     MiFreeThreadFaultClusterContext
 *     MiGetAllRegisteredPatches
 *     MiGetImageSubsectionBounds
 *     MiGetMemoryPartitionForCaching
 *     MiIsRangeFullyCommitted
 *     MiIssuePageHeatList
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiMarkHugePfnBad
 *     MiMirrorComplete
 *     MiOpenSpecialPurposeMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRelocateImagePfn
 *     MiReturnLockedVadOrNextVa
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiTrimViewPrepare
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockFileExtentsShared
 *     MiUnlockLoaderEntry
 *     MiUnlockVadShared
 *     MiWalkAllWorkingSets
 *     MiWalkEntireSubsection
 *     MmCheckProcessShadow
 *     MmEnumerateBadPages
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     ntoskrnl_21
 *     NtQueryInformationProcess
 *     NtQueryObject
 *     NtSetInformationJobObject
 *     ObAssignObjectSecurityDescriptor
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpLockChildDirectory
 *     ObpLookupObjectName
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObSetSecurityDescriptorInfo
 *     PfLockSharedRelease
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PopDiagTraceFxRundown
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxLowPowerEpochCallback
 *     PopFxPauseDeviceAccounting
 *     PopFxRegisterDeviceWithPep
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopPepIdleTimeoutRoutine
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepWork
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspLookupSyscallProviderById
 *     PspReferenceSystemDll
 *     PspReleasePushLockShared
 *     PspSelectVsmEnclaveByNumber
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessTimerDelayForWin32
 *     PspStorageGetObject
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockProcessListShared
 *     PspUnlockProcessShared
 *     PspUnlockProcessSharedUnsafe
 *     PspUnlockProcessThreadListShared
 *     PspUnlockQuotaListShared
 *     PspUnlockThreadSecurityShared
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsSwapProcessWorkingSet
 *     PsTerminateVsmEnclave
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlpCSparseBitmapUnlock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsDataCleanup
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReleaseLockShared
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlStackDbStackAdd
 *     SeCaptureSubjectContext
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurityEx
 *     SeDefaultObjectMethod
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepIsParentOfChildAppContainer
 *     SepIsValidProcUniqueLuid
 *     SepRmReferenceCapTable
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SeSinglePrivilegeCheck
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmEtwEnableCallback
 *     SmGetStoreOwnerProcessId
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmKmVirtualLockCtxLockMemory
 *     SmPageWrite
 *     SmpKeyedStoreEntryGet
 *     sub_1404FAEE8
 *     sub_1408459F0
 *     sub_1408461E8
 *     sub_14084675C
 *     sub_140A21A4C
 *     sub_140A21DF8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A247E8
 *     sub_140A24C00
 *     sub_140A24F60
 *     sub_140A269B4
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     VmPinMemoryRanges
 *     VmpTracingEnabledCallback
 *     VmUnpinMemoryRanges
 *     VrpTranslatePath
 *     VrpUnlockJobContextShared
 *     WheaConfigureErrorSource
 *     WheaUnconfigureErrorSource
 * Callees:
 *     ExpWakePushLock
 */

void __fastcall ExfReleasePushLockShared(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rax
  signed __int64 v2; // r9
  unsigned __int64 v3; // rtt
  __int64 v4; // r9
  __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // r8
  signed __int64 v8; // rdx
  unsigned __int64 v9; // rtt
  unsigned __int64 v10; // rdx
  __int64 i; // r8

  _m_prefetchw(a1);
  v1 = *a1;
  while ( (v1 & 2) == 0 )
  {
    v2 = 0LL;
    if ( v1 >> 4 != 1 )
    {
      v2 = v1 - 16;
    }
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v2, v1);
    if ( v3 == v1 )
    {
      return;
    }
  }
  if ( (v1 & 8) == 0 )
  {
    v4 = -1LL;
    v5 = 3LL;
    do
    {
LABEL_9:
      v6 = v4;
      v7 = v1 & 6;
      if ( v7 == 2 )
      {
        v6 = v5;
      }
      v8 = v1 + v6;
      v9 = v1;
      v1 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v8, v1);
    }
    while ( v9 != v1 );
    if ( v7 == 2 )
    {
      ExpWakePushLock((volatile signed __int64 *)a1, v8);
    }
    return;
  }
  v10 = v1 & 0xFFFFFFFFFFFFFFF0uLL;
  for ( i = *(_QWORD *)((v1 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20); !i; i = *(_QWORD *)(v10 + 32) )
  {
    v10 = *(_QWORD *)(v10 + 24);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(i + 48), 0xFFFFFFFF) <= 1 )
  {
    v4 = -9LL;
    v5 = -5LL;
    goto LABEL_9;
  }
}
