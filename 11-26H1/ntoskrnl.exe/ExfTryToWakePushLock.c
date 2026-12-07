/*
 * XREFs of ExfTryToWakePushLock
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcDeleteBlobByHandle
 *     AlpcpAcceptConnectPort
 *     AlpcpAllocateMessage
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateView
 *     AlpcpDeleteBlob
 *     AlpcpDestroyBlob
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEndInitialization
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpImpersonateMessage
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTrackPortReferences
 *     AlpcpUnlockBlob
 *     AlpcpUnlockBlobUncachedExclusive
 *     AlpcpUnlockMessage
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcRegisterLogRoutine
 *     AlpcSecurityDestroyProcedure
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcManagerRegisterFeatureUsageProvider
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 *     CmpHiveCacheEntryLockRelease
 *     CmpUnlockRegistry
 *     CmpVolumeContextUnlockExclusive
 *     CmSiRWLockReleaseExclusive
 *     CmUnlockHive
 *     DbgkpRemoveErrorPort
 *     DbgkRegisterErrorPort
 *     DifExfTryToWakePushLockWrapper
 *     EmClientQueryRuleState
 *     EmClientRuleDeregisterNotification
 *     EmClientRuleEvaluate
 *     EmpAcquirePagingReference
 *     EmpClientRuleRegisterNotification
 *     EmPowerPagingEnabled
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmpReleasePagingReference
 *     EmProviderDeregister
 *     EmProviderDeregisterEntry
 *     EmProviderRegisterEntry
 *     EmpRuleUpdateWorkerThread
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddGuidEntry
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 *     EtwpCompressPendingBuffers
 *     EtwpCoverageCheckCP
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureUserModeView
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageProvEnableCallback
 *     EtwpCoverageRecord
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerClose
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCovSampStackHashCheck
 *     EtwpCreateLogFile
 *     EtwpCreateUmReplyObject
 *     EtwpDeleteRegistrationObject
 *     EtwpDisableCompression
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpGetLoggerInfoFromContext
 *     EtwpRealtimeNotifyConsumers
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     ExConfigurePoolCommitCaching
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExNotifyPlatformBinaryExecuted
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrReleasePoolListLockExclusive
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
 *     ExpReleaseFannedOutPushLockExclusive
 *     ExpRemoveHandleTable
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpSaPageGroupFreeMemory
 *     ExpSetBootLoaderMetadata
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpStopSharingAddressSpaceWithDevice
 *     ExpSvmDereferenceDevice
 *     ExpTryAcquireFannedOutPushLockExclusive
 *     ExpUnlockHandleTableExclusive
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteScopeById
 *     ExpWnfDeleteScopeInstances
 *     ExpWnfDeleteStateData
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfInvalidateDataStores
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfUpdateSubscription
 *     ExpWnfWriteStateData
 *     ExQueryHandleExceptionsPermanency
 *     ExReferenceHandleDebugInfo
 *     ExRegisterExtension
 *     ExRegisterHost
 *     ExReleaseCacheAwarePushLockExclusive
 *     ExReleaseCacheAwarePushLockExclusiveEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleaseTimeRefreshLockExclusive
 *     ExSetLicenseTamperState
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     ExWakeTimersResume
 *     FlushLookUpTableBucket
 *     HalpDmaAllocateChildAdapterV3
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     HalpIommuUnblockDevice
 *     HalpLeaveDmaDomain
 *     HalpNotifyActorIfPmuAvailable
 *     HalpPmuArbiterPeriodicWorkItem
 *     HalpRegisterPmuNotification
 *     HalpRequestPmuAccess
 *     HalpUnregisterPmuNotification
 *     HvAllocateCell
 *     HvlQuerySetBootPagesInfo
 *     HvpDoAllocateCell
 *     HvUnlockHiveWriter
 *     IommuBeginDeviceReset
 *     IommuDeviceDelete
 *     IommuFinalizeDeviceReset
 *     IommupDeviceDisablePasidTaggedDma
 *     IommupDeviceGetPasidDevice
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvCreateSvmPasidSpace
 *     IommupHvDetachPasidDeviceDomain
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuRegisterInterfaceStateChangeCallbackLegacy
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallbackLegacy
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 *     KeCleanupImageTracepoints
 *     KeInsertCallbackRegistrationEntry
 *     KeRegisterAvailableCpusChangeNotification
 *     KeRemoveCallbackRegistrationEntry
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeSwappablePageDereference
 *     KeSwappablePageReference
 *     KeUnregisterAvailableCpusChangeNotification
 *     KeUpdateDpcWatchdogConfiguration
 *     KiReleaseDpcCorralLock
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseDriverUnloadImage
 *     KsepCacheUnlock
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseRegisterShimEx
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     LeaveWheaIpmiContextLock
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiAllocateThreadFaultClusterContext
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCoalescePlaceholderAllocations
 *     MiCopyLargeVad
 *     MiCreateExtendInfo
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFileFinish
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiCreateSlabIdentity
 *     MiDbgCopyMemoryInLiveSystem
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDeleteVad
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFreePartitionId
 *     MiFreeThreadFaultClusterContext
 *     MiGetBadPageResources
 *     MiHandleInsertedDataVad
 *     MiIncreaseExtendInfo
 *     MiInitializePagedPoolEvents
 *     MiInitializePartialVad
 *     MiInitializePartition
 *     MiInitializePartitions
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInsertBasedSection
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiLoadHotPatchForUserSid
 *     MiLockUnlockVmCleanup
 *     MiLockVadRange
 *     MiManageSubsectionView
 *     MiMarkSharedImageCfgBits
 *     MiModifiedWriterInitialize
 *     MiObtainRelocationBits
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiReferenceExtendInfo
 *     MiReleaseKernelCfgLock
 *     MiRemoveBasedSection
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiReturnPartitionPagesToParent
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockLoaderEntry
 *     MiUnlockNestedVad
 *     MiUnlockPartitionMappedWriter
 *     MiUnlockSystemCacheInit
 *     MiUnlockVad
 *     MiUnlockVadRange
 *     MiUnlockWsSwapExclusive
 *     MiUpControlAreaRefs
 *     MiUpdateExistingPageFile
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroAllPageFiles
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmManagePartitionMoveMemory
 *     MmMapViewInSystemCache
 *     MmMarkPhysicalMemoryAsBad
 *     MmResourcesAvailable
 *     NormalizationList__Unlock
 *     NtAllocateUuids
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     ntoskrnl_20
 *     NtReleaseKeyedEvent
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtWaitForKeyedEvent
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry2
 *     ObDeassignSecurity
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpPushRefDerefInfo
 *     ObpPushStackInfoQueue
 *     ObpRegisterObject
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObReleaseObjectSecurity
 *     ObSetSecurityDescriptorInfo
 *     PerfDiagpProxyWorker
 *     PfLockExclusiveRelease
 *     PfpRpFileKeyUpdate
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagBroadcastTreeEnd
 *     PopDirectedDripsDiagDestroyDeviceDiagnostic
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsDiagNotifySessionStop
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsNotifyResiliencyCompletionWorker
 *     PopDripsWatchdogCallbackHandler
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDirectedDripsCandidateDeviceList
 *     PopFxInsertAcpiDevice
 *     PopFxInsertDevice
 *     PopFxNotifySxTransitionState
 *     PopFxPrepareDevicesForShutdown
 *     PopFxRegisterPluginEx
 *     PopFxRemoveAcpiDevice
 *     PopFxRemoveDevice
 *     PopFxUpdateVetoMaskWork
 *     PopPdcCsDeviceNotification
 *     PopPepInsertDevice
 *     PopPepRemoveDevice
 *     PopPowerButtonBugcheckConfigure
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCreateCpuPartition
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsDisableImpersonation
 *     PsGetProcessEnclaveModuleInfo
 *     PsGetSessionById
 *     PsImpersonateClient
 *     PsInitializeVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsLoadVsmEnclaveData
 *     PspAllocateThread
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignProcessToJob
 *     PspChangeJobMemoryUsageByProcess
 *     PspDeleteCpuPartition
 *     PspDxgExtensionHostCallback
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspInsertThread
 *     PspJobClose
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspReleasePushLockExclusive
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 *     PspRemoveEnclaveThreadWait
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetJobIoRateControl
 *     PspSetProcessBamPpmPolicy
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetQuotaLimits
 *     PspStorageAllocSlot
 *     PspStorageEmptyArray
 *     PspStorageEmptyArrayNonReadonly
 *     PspStorageFreeSlot
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspTeardownPartition
 *     PspTerminateProcess
 *     PspThreadDelete
 *     PspUnlockJobAssignment
 *     PspUnlockJobListExclusive
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspUnlockQuotaExpansion
 *     PspUnlockQuotaListExclusive
 *     PspUnlockSyscallProviderExclusive
 *     PspUnlockThreadSecurityExclusive
 *     PsRestoreImpersonation
 *     PsSetProcessPowerThrottlingState
 *     PsSwapImpersonationToken
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpCSparseBitmapUnlock
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 *     RtlpReleaseBootStatusLock
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpUnlockAtomTable
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     SeDefaultObjectMethod
 *     SendCaptureStateNotificationsWorker
 *     SepAddLuidToIndexEntry
 *     SepAppendAceToTokenObjectAcl
 *     SepDeleteCachedHandlesTable
 *     SepDeleteSessionAntiTamperEntries
 *     SepDeleteSessionLowboxEntries
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceCachedHandlesEntryInternal
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 *     SepIsParentOfChildAppContainer
 *     SepRmCapUpdateWrkr
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenCachedHandles
 *     SepSetTokenClaims
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenUserAndGroups
 *     SleepstudyHelperCreateLibraryEx
 *     SleepstudyHelperDestroyLibrary
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmCreatePartition
 *     SmDeletePartition
 *     SmGetRegistrationInfo
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorMgrPartitionRegister
 *     SmHwAcceleratorMgrPartitionUnregister
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmHwAcceleratorPartitionMgrInsertAccelerator
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmPartitionJobPaired
 *     SmpKeyedStoreEntryGet
 *     SmProcessCompressionInfoRequest
 *     SmpSystemStoreCreate
 *     SshpDereferenceBlocker
 *     SshpSetCollectionActive
 *     SSHSupportReleasePushLockExclusive
 *     sub_1408459F0
 *     sub_1408461E8
 *     sub_1408811DC
 *     sub_140A21A4C
 *     sub_140A21DF8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A247E8
 *     sub_140A24D4C
 *     sub_140A24F60
 *     sub_140A260F4
 *     sub_140A264A4
 *     sub_140A2666C
 *     sub_140A26834
 *     sub_140A26F40
 *     sub_140A27024
 *     sub_140A7588C
 *     TlgRegisterAggregateProviderEx
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmpCleanProcessAddressSpace
 *     VmpPauseResumeNotify
 *     VmSplitMemoryRange
 *     VmUpdateCommitMemoryRange
 *     VrpDecrementSiloCount
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpIncrementSiloCount
 *     VrpUnlockDiffHiveEntry
 *     VrpUnlockJobContextExclusive
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 *     WheaConfigureErrorSource
 *     WheaInitialize
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapPfaReset
 *     WheapPredictiveFailureAnalysis
 *     WheaRegisterErrorSourceOverride
 *     WheaRegisterInUsePageOfflineNotification
 *     WheaSelLogSetNtSchedulerAvailability
 *     WheaUnconfigureErrorSource
 *     WheaUnregisterErrorSourceOverride
 *     WheaUnregisterInUsePageOfflineNotification
 * Callees:
 *     KeAbPreWakeupHandle
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

int __fastcall ExfTryToWakePushLock(volatile signed __int64 *a1)
{
  signed __int64 Blink; // rax
  signed __int64 v3; // rdx
  volatile signed __int64 v4; // rtt
  int v5; // esi
  _QWORD *v6; // rcx
  _KEVENT *v7; // rbx
  _QWORD *v8; // rax
  bool v9; // zf
  unsigned __int8 CurrentIrql; // di
  struct _LIST_ENTRY *v11; // rsi
  struct _LIST_ENTRY *Flink; // rcx

  Blink = *a1;
  if ( (*a1 & 7) == 2 )
  {
    v3 = Blink + 4;
    v4 = *a1;
    Blink = _InterlockedCompareExchange64(a1, Blink + 4, Blink);
    if ( v4 == Blink )
    {
      v5 = 1;
      while ( 1 )
      {
        while ( (v3 & 1) != 0 )
        {
          Blink = _InterlockedCompareExchange64(a1, v3 - 4, v3);
          v9 = v3 == Blink;
          v3 = Blink;
          if ( v9 )
          {
            return Blink;
          }
        }
        v6 = (_QWORD *)(v3 & 0xFFFFFFFFFFFFFFF0uLL);
        v7 = *(_KEVENT **)((v3 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20);
        if ( !v7 )
        {
          do
          {
            v8 = v6;
            v6 = (_QWORD *)v6[3];
            v6[5] = v8;
            v7 = (_KEVENT *)v6[4];
          }
          while ( !v7 );
          if ( v6 != (_QWORD *)(v3 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v3 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v7;
          }
        }
        if ( (v7[2].Header.SignalState & 1) != 0 )
        {
          Blink = (signed __int64)v7[1].Header.WaitListHead.Blink;
          if ( Blink )
          {
            break;
          }
        }
        Blink = _InterlockedCompareExchange64(a1, 0LL, v3);
        v9 = v3 == Blink;
        v3 = Blink;
        if ( v9 )
        {
          goto LABEL_11;
        }
      }
      *(_QWORD *)((v3 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = Blink;
      v7[1].Header.WaitListHead.Blink = 0LL;
      _InterlockedAnd64(a1, 0xFFFFFFFFFFFFFFFBuLL);
      v5 = 0;
LABEL_11:
      CurrentIrql = 2;
      if ( v7[1].Header.WaitListHead.Blink )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          LODWORD(Blink) = 2;
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v3) = 2;
          LODWORD(Blink) = KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
        }
      }
      if ( !v5 )
      {
        Flink = v7[2].Header.WaitListHead.Flink;
        if ( Flink )
        {
          LODWORD(Blink) = KeAbPreWakeupHandle((unsigned int)Flink);
        }
      }
      do
      {
        v11 = v7[1].Header.WaitListHead.Blink;
        if ( !_interlockedbittestandreset(&v7[2].Header.SignalState, 1u) )
        {
          LODWORD(Blink) = KeSetEvent(v7, 0, 0);
        }
        v7 = (_KEVENT *)v11;
      }
      while ( v11 );
      if ( CurrentIrql != 2 )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        LODWORD(Blink) = CurrentIrql;
        __writecr8(CurrentIrql);
      }
    }
  }
  return Blink;
}
