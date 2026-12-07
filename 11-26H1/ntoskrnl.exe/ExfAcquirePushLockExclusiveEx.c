/*
 * XREFs of ExfAcquirePushLockExclusiveEx
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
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
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpLockBlobExclusive
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveMessagePort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSignalPortAndUnlock
 *     AlpcpStartInitialization
 *     AlpcpTrackPortReferences
 *     AlpcpUnlockMessage
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcRegisterLogRoutine
 *     AlpcSecurityDestroyProcedure
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateInitializeBcb
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CcCompleteAsyncReadWorker
 *     CcGetVacbMiss
 *     CcPinFileData
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcUnmapVacbArray
 *     CcUnpinFileDataEx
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
 *     CmLockHive
 *     CmLockHiveSecurityExclusive
 *     CmpCleanUpKcbCacheWithLock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpFinishSystemHivesLoad
 *     CmpHiveCacheEntryLockAcquire
 *     CmpLockAppHiveLoadList
 *     CmpLockCallbackListExclusive
 *     CmpLockContextListExclusive
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockFreezeQueue
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockHiveListExclusive
 *     CmpLockKcbExclusive
 *     CmpLockNameHashEntryExclusive
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeManagerLockContextListExclusive
 *     CmpWalkOneLevel
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSetCallbackObjectContext
 *     CmUnregisterMachineHiveLoadedNotification
 *     DbgkpRemoveErrorPort
 *     DbgkRegisterErrorPort
 *     DifExfAcquirePushLockExclusiveWrapper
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
 *     EnterWheaIpmiContextLock
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpBufferingModeCompressionFlush
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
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
 *     EtwpDeleteSessionDemuxObject
 *     EtwpDemuxPrivateTraceHandle
 *     EtwpDisableCompression
 *     EtwpEnableGuid
 *     EtwpEnqueueAvailableBuffer
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpFreeGuidEntry
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpInitializeSiloState
 *     EtwpLockBufferList
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueNotification
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReceiveNotification
 *     EtwpRegisterKMProvider
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpRundownNotifications
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpShutdownConsumers
 *     EtwpStopLoggerInstance
 *     EtwpTracingProvEnableCallback
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpTrackGuidEntryRegistrations
 *     EtwpTrackProviderBinaryKm
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     EtwUnregister
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusiveEx
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquireTimeRefreshLockExclusive
 *     ExConfigurePoolCommitCaching
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExfAcquirePushLockExclusive
 *     ExfAcquireReleasePushLockExclusive
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExNotifyPlatformBinaryExecuted
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpLockCallbackListExclusive
 *     ExpLockHandleTableExclusive
 *     ExpPoolMgrAcquirePoolListLockExclusive
 *     ExpPoolMgrPhase1Init
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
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
 *     ExSetLicenseTamperState
 *     ExShutdownSystem
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     ExWakeTimersPause
 *     FlushLookUpTableBucket
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquirePushLockExclusive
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
 *     HvLockHiveWriter
 *     HvlQuerySetBootPagesInfo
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
 *     IopCleanupNotifications
 *     IoRegisterContainerNotification
 *     IoRegisterIoTracking
 *     IoUnregisterContainerNotification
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
 *     KiAcquireDpcCorralLock
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseDriverUnloadImage
 *     KsepCacheLock
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseRegisterShimEx
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     LOCK_ADDRESS_SPACE
 *     LOCK_HIVE_LOAD
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MiAcquireKernelCfgLock
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiAllocateThreadFaultClusterContext
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChargeSegmentCommit
 *     MiCopyLargeVad
 *     MiCreateExtendInfo
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFileFinish
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiCreateSlabIdentity
 *     MiDbgCopyMemoryInLiveSystem
 *     MiDecommitGetMetadataSlot
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFreePartitionId
 *     MiFreeThreadFaultClusterContext
 *     MiGetBadPageResources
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
 *     MiLoadHotPatchForUserSid
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaFileObjectExclusive
 *     MiLockDriverMappings
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 *     MiLockFileExtentsExclusive
 *     MiLockLoaderEntry
 *     MiLockNestedVad
 *     MiLockPartitionMappedWriter
 *     MiLockSystemCacheInit
 *     MiLockVad
 *     MiLockVadRange
 *     MiLockWsSwapExclusive
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkSharedImageCfgBits
 *     MiModifiedWriterInitialize
 *     MiObtainReferencedVadEx
 *     MiObtainRelocationBits
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiQuarantineBadPage
 *     MiReferenceExtendInfo
 *     MiRemoveBasedSection
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemoryInsertVad
 *     MiReturnImageBase
 *     MiReturnLockedVadOrNextVa
 *     MiReturnPartitionPagesToParent
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSetPagesModified
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiUnmapViewOfSectionPrepare
 *     MiUpControlAreaRefs
 *     MiUpdateExistingPageFile
 *     MiZeroAllPageFiles
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmResourcesAvailable
 *     NormalizationList__Lock
 *     NtAllocateUuids
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreatePrivateNamespace
 *     NtMakePermanentObject
 *     NtOpenPrivateNamespace
 *     ntoskrnl_20
 *     NtQuerySymbolicLinkObject
 *     NtReleaseKeyedEvent
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtTraceEvent
 *     NtWaitForKeyedEvent
 *     ObCheckActiveHandles
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry2
 *     ObDeassignSecurity
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDestroyHandleRevocationBlock
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObHandleRevocationBlockAddObject
 *     ObInsertObjectEx
 *     ObMakeTemporaryObject
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount2
 *     ObpDeleteNameCheck
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpLockChildDirectory
 *     ObpLockDirectoryExclusive
 *     ObpLockObjectTypeExclusive
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 *     ObpPushRefDerefInfo
 *     ObpPushStackInfoQueue
 *     ObpRegisterObject
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObReleaseObjectSecurity
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     PerfDiagpProxyWorker
 *     PfLockExclusiveAcquire
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PiDqQueryLock
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PopAcquireAwaymodeLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireUmpoPushLock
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
 *     PspAcquirePushLockExclusive
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspAllocateThread
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeJobMemoryUsageByProcess
 *     PspDeleteCpuPartition
 *     PspDxgExtensionHostCallback
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspExitThread
 *     PspInsertThread
 *     PspLockJobAssignment
 *     PspLockJobListExclusive
 *     PspLockJobMemoryLimitsExclusive
 *     PspLockJobsAndProcessExclusive
 *     PspLockProcessExclusive
 *     PspLockProcessListExclusive
 *     PspLockQuotaExpansion
 *     PspLockQuotaListExclusive
 *     PspLockSyscallProviderExclusive
 *     PspLockThreadSecurityExclusive
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspRemoveEnclaveThreadWait
 *     PspReturnQuota
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSetJobIoRateControl
 *     PspSetJobLimitsJobPreCallback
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
 *     PsRegisterAltSystemCallHandler
 *     PsRestoreImpersonation
 *     PsSetProcessPowerThrottlingState
 *     PsSwapImpersonationToken
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpAcquireBootStatusLock
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpLockAtomTable
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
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
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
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
 *     SshNotifySystemSessionChange
 *     SshpAlpcProcessAlpcMessage
 *     SshpFreeDataEntry
 *     SshpPurgeBlockersWorker
 *     SshpSessionManagerFlushControlEventBufferWorker
 *     SshpSessionManagerOpenControlTrace
 *     SshpSessionManagerSendControlEvent
 *     SshpTracingRundownBlockerState
 *     SshpTracingRundownCollectionState
 *     SshSessionManagerFlushBuffers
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
 *     VrpLockDiffHiveEntry
 *     VrpLockDiffHiveTableExclusive
 *     VrpLockJobContextExclusive
 *     VslpLockPagesForTransfer
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 *     WdipSemActivateInstance
 *     WdipSemAllocatePool
 *     WdipSemDeleteTransitionalInstance
 *     WdipSemDisableContextProvider
 *     WdipSemDisableScenario
 *     WdipSemEnableContextProvider
 *     WdipSemEnableScenario
 *     WdipSemInitialize
 *     WdipSemMarkInstanceForDeletion
 *     WdipSemMarkNextTimedOutInstanceForDeletion
 *     WdipSemReserveInstanceTableEntry
 *     WdipSemSqmLogInflightLimitExceededDataPoints
 *     WdipSemUpdate
 *     WdipSemUpdateFrequentScenarioTable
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
 *     ExpWakePushLock
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     memset_0
 *     RtlBackoff
 */

signed __int64 __fastcall ExfAcquirePushLockExclusiveEx(unsigned __int64 *a1, AutoBoost *a2, struct _KTHREAD *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  bool v8; // cl
  bool v9; // zf
  signed __int64 v10; // rax
  _QWORD *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rax
  signed __int64 v14; // rax
  int i; // ecx
  signed __int64 result; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int16 Object; // [rsp+30h] [rbp-48h] BYREF
  char v24; // [rsp+32h] [rbp-46h]
  int v25; // [rsp+34h] [rbp-44h]
  _QWORD v26[3]; // [rsp+38h] [rbp-40h] BYREF
  __int16 *p_Object; // [rsp+50h] [rbp-28h]
  __int64 v28; // [rsp+58h] [rbp-20h]
  int v29; // [rsp+60h] [rbp-18h]
  unsigned int v30; // [rsp+64h] [rbp-14h] BYREF
  AutoBoost *v31; // [rsp+68h] [rbp-10h]
  unsigned int v32; // [rsp+C0h] [rbp+48h] BYREF

  memset_0(&Object, 0, 0x40uLL);
  v32 = 0;
  _m_prefetchw(a1);
  v7 = *a1;
  while ( (v7 & 1) != 0 )
  {
    if ( a2 )
    {
      KeAbPreWait(a2, (struct AutoBoost::_AB_THREAD_ENTRY *)v6);
    }
    v8 = 0;
    v31 = a2;
    v30 = 3;
    v28 = 0LL;
    if ( (v7 & 2) != 0 )
    {
      p_Object = 0LL;
      v26[2] = v7 & 0xFFFFFFFFFFFFFFF0uLL;
      v29 = -1;
      v6 = (unsigned __int64)&Object | v7 & 8 | 7;
      v8 = (v7 & 4) == 0;
    }
    else
    {
      v18 = 11LL;
      p_Object = &Object;
      v29 = v7 >> 4;
      if ( v29 <= 1 )
      {
        v18 = 3LL;
      }
      v6 = (unsigned __int64)&Object | v18;
      if ( !v29 )
      {
        v29 = -2;
      }
    }
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v6, v7);
    v9 = v7 == v10;
    v7 = v10;
    if ( !v9 )
    {
      goto LABEL_34;
    }
    if ( v8 )
    {
      while ( (v6 & 1) != 0 )
      {
        v11 = (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFF0uLL);
        if ( !*(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) )
        {
          do
          {
            v12 = v11;
            v11 = (_QWORD *)v11[3];
            v11[5] = v12;
            v13 = v11[4];
          }
          while ( !v13 );
          if ( v11 != (_QWORD *)(v6 & 0xFFFFFFFFFFFFFFF0uLL) )
          {
            *(_QWORD *)((v6 & 0xFFFFFFFFFFFFFFF0uLL) + 0x20) = v13;
          }
        }
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v6 - 4, v6);
        v9 = v6 == v14;
        v6 = v14;
        if ( v9 )
        {
          goto LABEL_15;
        }
      }
      ExpWakePushLock(a1);
    }
LABEL_15:
    Object = 1;
    v26[1] = v26;
    v26[0] = v26;
    v24 = 6;
    v25 = 0;
    if ( SharedUserData.UnparkedProcessorCount > 1u )
    {
      if ( SharedUserData.ProcessorFeatures[35] )
      {
        v19 = __rdtsc();
        v20 = v19 + (unsigned int)ExpSpinCycleCount;
        while ( 1 )
        {
          v6 = 0LL;
          __asm { monitorx rax, rcx, rdx }
          if ( (v30 & 2) == 0 )
          {
            break;
          }
          v21 = v19;
          v22 = __rdtsc();
          v6 = (unsigned __int64)HIDWORD(v22) << 32;
          v19 = v22;
          if ( v22 < v21 || v22 >= v20 )
          {
            break;
          }
          __asm { mwaitx  rax, rcx, rbx }
        }
      }
      else
      {
        for ( i = 0; ; ++i )
        {
          v6 = v30;
          if ( (v30 & 2) == 0 || i == ExpSpinCycleCount / (unsigned int)SharedUserData.CyclesPerYield )
          {
            break;
          }
          _mm_pause();
        }
      }
    }
    if ( _interlockedbittestandreset((volatile signed __int32 *)&v30, 1u) )
    {
      KeWaitForSingleObject(&Object, WrPushLock, 0, 0, 0LL);
    }
LABEL_25:
    if ( a2 )
    {
      a2 = (AutoBoost *)KeAbPreAcquire(a3, a2);
    }
  }
  result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v7 + 1, v7);
  if ( v7 != result )
  {
    if ( a2 )
    {
      KeAbPreWait(a2, (struct AutoBoost::_AB_THREAD_ENTRY *)v6);
    }
LABEL_34:
    RtlBackoff(&v32);
    v7 = *a1;
    _m_prefetchw(a1);
    goto LABEL_25;
  }
  return result;
}
