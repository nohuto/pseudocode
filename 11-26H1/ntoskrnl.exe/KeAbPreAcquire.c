/*
 * XREFs of KeAbPreAcquire
 * Callers:
 *     ?KiInitializeMutant@@YAXPEAU_KMUTANT@@EEK@Z
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StLockAcquireExclusive@@YAKPEAUVLOCK@@@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcDeleteBlobByHandle
 *     AlpcpAcceptConnectPort
 *     AlpcpAllocateMessage
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCleanupProcessViews
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDeleteBlob
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpGetEffectiveTokenMessage
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpLockBlobExclusive
 *     AlpcpLockBlobShared
 *     AlpcpLockCommunicationInfoForReply
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSignalPortAndUnlock
 *     AlpcpStartInitialization
 *     AlpcpTrackPortReferences
 *     AlpcpTryLockForCachedReferenceBlob
 *     AlpcpUnlockMessage
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcReferenceBlobByHandle
 *     AlpcRegisterLogRoutine
 *     AlpcSecurityDestroyProcedure
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     BuildQueryDirectoryIrp
 *     CcAcquireBcbLockAndVacbLock
 *     CcAllocateInitializeBcb
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcAsyncReadWorker
 *     CcAsyncReadWorkerThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CcCompleteAsyncReadWorker
 *     CcFlushCacheOneRange
 *     CcGetNumberOfMappedPages
 *     CcGetVacbMiss
 *     CcGetVirtualAddress
 *     CcPinFileData
 *     CcPostWorkQueueAsyncRead
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CcUnmapVacbArray
 *     CcUnpinFileDataEx
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcManagerRegisterFeatureUsageProvider
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLockHive
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 *     CmLockKeyForWrite
 *     CmpAcquireWriteQueue
 *     CmpCallbackFillObjectContext
 *     CmpCallCallBacksEx
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFinishSystemHivesLoad
 *     CmpGetCallbackObjectContext
 *     CmpGetKeyNodeForKcb
 *     CmpHiveCacheEntryLockAcquire
 *     CmpLockAppHiveLoadList
 *     CmpLockCallbackListExclusive
 *     CmpLockCallbackListShared
 *     CmpLockContextListExclusive
 *     CmpLockContextListShared
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockFreezeQueue
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockGlobalKeyLockTrackerShared
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockHashEntryShared
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListExclusive
 *     CmpLockHiveListShared
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockNameHashEntryExclusive
 *     CmpLockRegistry
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpTryToLockHashEntryExclusive
 *     CmpTryToLockKcbExclusive
 *     CmpVolumeContextLockExclusive
 *     CmpVolumeContextLockShared
 *     CmpVolumeManagerLockContextListExclusive
 *     CmpVolumeManagerLockContextListShared
 *     CmpWaitOnHiveWriteQueue
 *     CmpWalkOneLevel
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSetCallbackObjectContext
 *     CmUnregisterMachineHiveLoadedNotification
 *     DbgkFlushErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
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
 *     EtwCleanupSiloState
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
 *     EtwpFindGuidEntryByGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpFreeGuidEntry
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetGuidList
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetNextGuidEntry
 *     EtwpGetPrivateSessionTraceHandle
 *     EtwpGetSidExtendedHeaderItem
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpInitializeSiloState
 *     EtwpIsGuidAllowed
 *     EtwpLockBufferList
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpQueueNotification
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectConsumer
 *     EtwpRealtimeNotifyConsumers
 *     EtwpRealtimeUpdateConsumers
 *     EtwpReceiveNotification
 *     EtwpReferenceLoggerSecurityDescriptor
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
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireCacheAwarePushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusiveEx
 *     ExAcquireCacheAwarePushLockSharedEx
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExAcquireResourceSharedLite
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAcquireTimeRefreshLockShared
 *     ExConfigurePoolCommitCaching
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExInitializeFastResourceAcquired
 *     ExNotifyPlatformBinaryExecuted
 *     ExpAcquireFastMutexContended
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpCopyProcessInfo
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpLockCallbackListExclusive
 *     ExpLockCallbackListShared
 *     ExpLockHandleTableExclusive
 *     ExpNtUpdateWnfStateData
 *     ExpPoolMgrAcquirePoolListLockExclusive
 *     ExpPoolMgrAcquirePoolListLockShared
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrRegisterPool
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
 *     ExpSnapShotHandleTables
 *     ExpStopSharingAddressSpaceWithDevice
 *     ExpSvmDereferenceDevice
 *     ExpWatchProductTypeWork
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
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
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfReadStateData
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
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryAcquirePushLockExclusiveEx
 *     ExTryAcquirePushLockSharedEx
 *     ExTryAcquireTimeRefreshLockExclusive
 *     ExTryToAcquireFastMutex
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     FlushLookUpTableBucket
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlAcquireAutoExpandPushLockShared
 *     FsRtlAcquireEofLock
 *     FsRtlAcquireHeaderMutex
 *     FsRtlAcquirePushLockExclusive
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlReleaseEofLock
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
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvlQuerySetBootPagesInfo
 *     InsertEventEntryInLookUpTable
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
 *     IommuProcessPageRequestQueue
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuRegisterInterfaceStateChangeCallbackLegacy
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallbackLegacy
 *     IopAllocRealFileObject
 *     IopCancelIrpsInThreadListForCurrentProcess
 *     IopCleanupNotifications
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopProcessIoTracking
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateAndGetWriteParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IopXxxControlFile
 *     IoRegisterContainerNotification
 *     IoRegisterIoTracking
 *     IoSetInformation
 *     IoUnregisterContainerNotification
 *     IoUnregisterIoTracking
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeCleanupImageTracepoints
 *     KeInitializeMutantEx
 *     KeInsertCallbackRegistrationEntry
 *     KeQueryDpcWatchdogConfiguration
 *     KeRegisterAvailableCpusChangeNotification
 *     KeRemoveCallbackRegistrationEntry
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeSwappablePageDereference
 *     KeSwappablePageReference
 *     KeUnregisterAvailableCpusChangeNotification
 *     KeUpdateDpcWatchdogConfiguration
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiAcquireDpcCorralLock
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     KiForceSymbolReferences
 *     KiSatisfyThreadWait
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KiWaitForAllObjects
 *     KiWaitSatisfyAny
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
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_HIVE_LOAD
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MI_LOCK_RELOCATIONS_SHARED
 *     MiAcquireKernelCfgLock
 *     MiAddViewsForSection
 *     MiAgeThreadFaultClusterContexts
 *     MiAllocateInPageSupport
 *     MiAllocatePartitionId
 *     MiAllocateThreadFaultClusterContext
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChangingSubsectionProtos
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
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishResume
 *     MiFreePartitionId
 *     MiFreeThreadFaultClusterContext
 *     MiGetAllRegisteredPatches
 *     MiGetBadPageResources
 *     MiGetImageSubsectionBounds
 *     MiGetInPageSupportBlock
 *     MiGetMemoryPartitionForCaching
 *     MiIncreaseExtendInfo
 *     MiInitializeInPageSupport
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
 *     MiIsRangeFullyCommitted
 *     MiLoadHotPatchForUserSid
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaFileObjectExclusive
 *     MiLockControlAreaSectionExtend
 *     MiLockDriverMappings
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 *     MiLockDynamicMemoryShared
 *     MiLockFileExtentsExclusive
 *     MiLockFileExtentsShared
 *     MiLockLoaderEntry
 *     MiLockNestedVad
 *     MiLockPartitionMappedWriter
 *     MiLockSystemCacheInit
 *     MiLockVad
 *     MiLockVadRange
 *     MiLockVadShared
 *     MiLockWsSwapExclusive
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkHugePfnBad
 *     MiMarkSharedImageCfgBits
 *     MiModifiedWriterInitialize
 *     MiObtainReferencedVadEx
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MiPrivateFixup
 *     MiQuarantineBadPage
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReapFileOnlyPfns
 *     MiRebuildLargePages
 *     MiReferenceControlArea
 *     MiReferenceExtendInfo
 *     MiRelocateImagePfn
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
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetPagesModified
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryChangePrepare
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiTrimSection
 *     MiTrimViewPrepare
 *     MiTryAcquirePushLockUnordered
 *     MiTryLockVad
 *     MiUnmapViewOfSectionPrepare
 *     MiUpControlAreaRefs
 *     MiUpdateExistingPageFile
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     MiWalkAllWorkingSets
 *     MiWalkEntireSubsection
 *     MiZeroAllPageFiles
 *     MmCheckProcessShadow
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmPrefetchPagesEx
 *     MmResourcesAvailable
 *     NormalizationList__Lock
 *     NtAllocateUuids
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreatePrivateNamespace
 *     NtDeleteKey
 *     NtLockFile
 *     NtMakePermanentObject
 *     NtNotifyChangeDirectoryFileEx
 *     NtOpenPrivateNamespace
 *     NtOpenThreadTokenEx
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryInformationProcess
 *     NtQueryObject
 *     NtQueryQuotaInformationFile
 *     NtQuerySymbolicLinkObject
 *     NtQueryVolumeInformationFile
 *     NtReleaseKeyedEvent
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtSetVolumeInformationFile
 *     NtTraceEvent
 *     NtUnlockFile
 *     NtWaitForKeyedEvent
 *     ObAssignObjectSecurityDescriptor
 *     ObCheckActiveHandles
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObCloseHandleTableEntry2
 *     ObCreateObjectEx
 *     ObDeassignSecurity
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDestroyHandleRevocationBlock
 *     ObDisableEtwReferenceTrace
 *     ObEnableEtwReferenceTrace
 *     ObHandleRevocationBlockAddObject
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObMakeTemporaryObject
 *     ObOpenObjectByNameEx
 *     ObOpenObjectByPointer
 *     ObpCreateSymbolicLinkName
 *     ObpDecrementHandleCount2
 *     ObpDeleteNameCheck
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpLockChildDirectory
 *     ObpLockDirectoryExclusive
 *     ObpLockDirectoryShared
 *     ObpLockObjectTypeExclusive
 *     ObpLockObjectTypeShared
 *     ObpLookupObjectName
 *     ObpMarkDirectoryObjectsTemporary
 *     ObpPushRefDerefInfo
 *     ObpPushStackInfoQueue
 *     ObpReferenceCurrentDeviceMap
 *     ObpReferenceDeviceMapFastRef
 *     ObpReferenceSecurityDescriptorSlow
 *     ObpRegisterObject
 *     ObpRegisterPrivateNamespace
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSetObjectAuditInfo
 *     ObpStartRuntimeStackTraceEx
 *     ObpStopRuntimeStackTrace
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObReferenceObjectByName
 *     ObReleaseObjectSecurity
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     PerfDiagpProxyWorker
 *     PfLockExclusiveAcquire
 *     PfLockSharedAcquire
 *     PfLockSharedTryAcquire
 *     PfpPrefetchSharedConflictNotifyEnd
 *     PfpPrefetchSharedConflictNotifyStart
 *     PfpPrefetchSharedStart
 *     PfpPrivSourceEnum
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmObjectAcquireSharedLock
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDqQueryLock
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PoGetIdleTimes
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
 *     PopDiagTraceFxRundown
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
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDirectedDripsCandidateDeviceList
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxInsertAcpiDevice
 *     PopFxInsertDevice
 *     PopFxLowPowerEpochCallback
 *     PopFxNotifySxTransitionState
 *     PopFxPauseDeviceAccounting
 *     PopFxPrepareDevicesForShutdown
 *     PopFxRegisterDeviceWithPep
 *     PopFxRegisterPluginEx
 *     PopFxRemoveAcpiDevice
 *     PopFxRemoveDevice
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopFxUpdateVetoMaskWork
 *     PopPdcCsDeviceNotification
 *     PopPepIdleTimeoutRoutine
 *     PopPepInsertDevice
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepRemoveDevice
 *     PopPepWork
 *     PopPowerButtonBugcheckConfigure
 *     PopPropogateCoolingChangeV2
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCreateCpuPartition
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsDisableImpersonation
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PsGetProcessDeepFreezeStats
 *     PsGetProcessEnclaveModuleInfo
 *     PsGetSessionById
 *     PsImpersonateClient
 *     PsInitializeVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsLoadVsmEnclaveData
 *     PspAcquirePushLockExclusive
 *     PspAcquirePushLockShared
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspAllocateThread
 *     PspApplyWorkingSetLimitsToProcess
 *     PspChangeJobMemoryUsageByProcess
 *     PspDeleteCpuPartition
 *     PspDxgExtensionHostCallback
 *     PspEnableProcessOptionalXStateFeatures
 *     PspEnqueueProcessQosChangeNotification
 *     PspExitThread
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspInsertThread
 *     PspLockAffinityUpdateShared
 *     PspLockJobAssignment
 *     PspLockJobListExclusive
 *     PspLockJobListShared
 *     PspLockJobMemoryLimitsExclusive
 *     PspLockJobMemoryLimitsShared
 *     PspLockJobsAndProcessExclusive
 *     PspLockProcessExclusive
 *     PspLockProcessListExclusive
 *     PspLockProcessListShared
 *     PspLockProcessShared
 *     PspLockProcessSharedUnsafe
 *     PspLockProcessThreadListShared
 *     PspLockQuotaExpansion
 *     PspLockQuotaListExclusive
 *     PspLockQuotaListShared
 *     PspLockSyscallProviderExclusive
 *     PspLockThreadSecurityExclusive
 *     PspLockThreadSecurityShared
 *     PspLookupSyscallProviderById
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspReferenceSystemDll
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspRemoveEnclaveThreadWait
 *     PspReturnQuota
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSelectVsmEnclaveByNumber
 *     PspSetJobIoRateControl
 *     PspSetJobLimitsJobPreCallback
 *     PspSetProcessBamPpmPolicy
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessTimerDelayForWin32
 *     PspSetQuotaLimits
 *     PspStorageAllocSlot
 *     PspStorageEmptyArray
 *     PspStorageEmptyArrayNonReadonly
 *     PspStorageFreeSlot
 *     PspStorageGetObject
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspTeardownPartition
 *     PspTerminateProcess
 *     PspThreadDelete
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferenceEffectiveToken
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsRegisterAltSystemCallHandler
 *     PsRestoreImpersonation
 *     PsSetProcessPowerThrottlingState
 *     PsSwapImpersonationToken
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpAcquireBootStatusLock
 *     RtlpCSparseBitmapPageCommit
 *     RtlpCSparseBitmapPageDecommit
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpAcquireLockShared
 *     RtlpHpAcquireQueuedLockExclusive
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpTryAcquireNonCriticalLockExclusive
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpLockAtomTable
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     SeCaptureSubjectContext
 *     SeCaptureSubjectContextEx
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
 *     SeCreateClientSecurity
 *     SeCreateClientSecurityEx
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
 *     SepIsValidProcUniqueLuid
 *     SepRmCapUpdateWrkr
 *     SepRmReferenceCapTable
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenCachedHandles
 *     SepSetTokenClaims
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenUserAndGroups
 *     SeSinglePrivilegeCheck
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerData
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmCreatePartition
 *     SmDeletePartition
 *     SmEtwEnableCallback
 *     SmGetRegistrationInfo
 *     SmGetStoreOwnerProcessId
 *     SmHwAcceleratorMgrHotRemoveAccelerator
 *     SmHwAcceleratorMgrPartitionRegister
 *     SmHwAcceleratorMgrPartitionUnregister
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmHwAcceleratorPartitionMgrInsertAccelerator
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxLockMemory
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmPageWrite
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
 *     sub_1404FAEE8
 *     sub_1408459F0
 *     sub_1408461E8
 *     sub_14084675C
 *     sub_1408811DC
 *     sub_140A21A4C
 *     sub_140A21DF8
 *     sub_140A22CC4
 *     sub_140A22EC0
 *     sub_140A247E8
 *     sub_140A24C00
 *     sub_140A24D4C
 *     sub_140A24F60
 *     sub_140A260F4
 *     sub_140A264A4
 *     sub_140A2666C
 *     sub_140A26834
 *     sub_140A269B4
 *     sub_140A26F40
 *     sub_140A27024
 *     sub_140A7588C
 *     TlgRegisterAggregateProviderEx
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmpCleanProcessAddressSpace
 *     VmPinMemoryRanges
 *     VmpPauseResumeNotify
 *     VmpTracingEnabledCallback
 *     VmSplitMemoryRange
 *     VmUnpinMemoryRanges
 *     VmUpdateCommitMemoryRange
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementSiloCount
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpIncrementSiloCount
 *     VrpLockDiffHiveEntry
 *     VrpLockDiffHiveTableExclusive
 *     VrpLockDiffHiveTableShared
 *     VrpLockJobContextExclusive
 *     VrpLockJobContextShared
 *     VrpTranslatePath
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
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
 *     WdipTimeoutCheckRoutine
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
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbTryReclaimOrphanedEntries@LegacyAutoBoost@@YAKPEAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRIES@@@Z
 *     EtwTraceAutoBoostEntryExhaustion
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KeAbPreAcquire(__int64 a1, __int64 this, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 v5; // rdi
  __int64 v7; // r14
  unsigned int v8; // ecx
  __int64 v9; // rbx
  struct _KPRCB *v10; // rcx
  signed __int32 *v11; // r8
  __int64 v12; // rbx
  _WORD *AutoBoostThreadState; // r14
  unsigned int v14; // eax
  int v15; // edi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KPRCB *v19; // rcx
  signed __int32 *v20; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned __int8 CurrentIrql; // bp
  struct _KPRCB *v24; // rcx
  unsigned __int32 *v25; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v26; // rdx
  AutoBoost *v27; // rcx
  __int64 v28; // rax
  signed __int32 v29; // eax
  signed __int32 v30; // ett
  struct _KPRCB *v31; // rcx
  signed __int32 *v32; // r8
  struct _KPRCB *v33; // rcx
  unsigned __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett
  unsigned __int32 v37; // eax
  unsigned __int32 v38; // ett
  unsigned __int32 v39; // eax
  unsigned __int32 v40; // ett
  signed __int32 v41; // eax
  signed __int32 v42; // ett
  __int64 v43; // [rsp+68h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = this;
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    v12 = 0LL;
    v43 = 0LL;
    if ( this )
    {
      if ( !*(_BYTE *)(this + 9) )
      {
        goto LABEL_12;
      }
      _disable();
      LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
        (_RTL_BALANCED_NODE **)this,
        (struct _KLOCK_ENTRY *)CurrentThread,
        (struct _KTHREAD *)a1,
        0LL,
        &v43);
      v12 = v43;
    }
    else
    {
      _disable();
      AutoBoostThreadState = CurrentThread->AutoBoostThreadState;
      v14 = (unsigned __int16)AutoBoostThreadState[4];
      if ( !(_WORD)v14 )
      {
        v14 = LegacyAutoBoost::KiAbTryReclaimOrphanedEntries(
                (LegacyAutoBoost *)a1,
                &CurrentThread->Header.Lock,
                (struct _KTHREAD *)CurrentThread->AutoBoostThreadState,
                a4);
        if ( !v14 )
        {
LABEL_12:
          if ( (_DWORD)v12 )
          {
            LegacyAutoBoost::KiAbThreadRemoveBoostsSlow(
              (LegacyAutoBoost *)CurrentThread,
              (struct _KTHREAD *)a1,
              v12,
              0LL);
          }
          return v5;
        }
      }
      _BitScanForward((unsigned int *)&v15, v14);
      AutoBoostThreadState[4] = v14 & ~(1 << (v15 & 0xF));
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v29 = *SchedulerAssist;
        do
        {
          v30 = v29;
          v29 = _InterlockedCompareExchange(SchedulerAssist, v29 & 0xFFDFFFFF, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v5 = (__int64)&AutoBoostThreadState[44 * v15 + 8];
    }
    *(_QWORD *)v5 = a1 & 0x7FFFFFFFFFFFFFFCLL;
    goto LABEL_12;
  }
  _disable();
  if ( this )
  {
    if ( (*(_BYTE *)(this + 33) & 4) != 0 )
    {
      _InterlockedAnd8((volatile signed __int8 *)(this + 34), 0xFEu);
      if ( (*(_BYTE *)(this + 32) & 2) != 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(this) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, this);
        }
        v24 = KeGetCurrentPrcb();
        v25 = (unsigned __int32 *)v24->SchedulerAssist;
        if ( v25 )
        {
          _m_prefetchw(v25);
          v37 = *v25;
          do
          {
            this = v37;
            LODWORD(this) = v37 & 0xFFDFFFFF;
            v38 = v37;
            v37 = _InterlockedCompareExchange((volatile signed __int32 *)v25, v37 & 0xFFDFFFFF, v37);
          }
          while ( v38 != v37 );
          if ( (v37 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
        _enable();
        AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)v5, (struct AutoBoost::_AB_THREAD_ENTRY *)this);
        AutoBoost::KiAbpEntryUnlink(v27, v26);
        _InterlockedAnd8((volatile signed __int8 *)(v5 + 35), 0xFEu);
        *(_BYTE *)(v5 + 33) &= ~4u;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      else
      {
        *(_BYTE *)(this + 33) &= ~4u;
        v33 = KeGetCurrentPrcb();
        v34 = (unsigned __int32 *)v33->SchedulerAssist;
        if ( v34 )
        {
          _m_prefetchw(v34);
          v39 = *v34;
          do
          {
            this = v39;
            LODWORD(this) = v39 & 0xFFDFFFFF;
            v40 = v39;
            v39 = _InterlockedCompareExchange((volatile signed __int32 *)v34, v39 & 0xFFDFFFFF, v39);
          }
          while ( v40 != v39 );
          if ( (v39 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v33);
          }
        }
        _enable();
      }
      AutoBoost::KiAbpUnboostThread(&CurrentThread->Header.Lock, this, 0LL, (struct _SINGLE_LIST_ENTRY *)a4);
    }
    else
    {
      v31 = KeGetCurrentPrcb();
      v32 = (signed __int32 *)v31->SchedulerAssist;
      if ( v32 )
      {
        _m_prefetchw(v32);
        v41 = *v32;
        do
        {
          v42 = v41;
          v41 = _InterlockedCompareExchange(v32, v41 & 0xFFDFFFFF, v41);
        }
        while ( v42 != v41 );
        if ( (v41 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
        }
      }
      _enable();
    }
  }
  else
  {
    v7 = *(_QWORD *)CurrentThread->AutoBoostThreadState;
    if ( *(_WORD *)(v7 + 8) )
    {
      v8 = *(unsigned __int16 *)(v7 + 8);
LABEL_5:
      _BitScanForward((unsigned int *)&v9, v8);
      *(_WORD *)(v7 + 8) = v8 & (unsigned __int8)~(1 << v9);
      v10 = KeGetCurrentPrcb();
      v11 = (signed __int32 *)v10->SchedulerAssist;
      if ( v11 )
      {
        _m_prefetchw(v11);
        v21 = *v11;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(v11, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
      _enable();
      v5 = 48 * v9 + v7 + 16;
      *(_QWORD *)v5 = a1;
      *(_BYTE *)(48 * v9 + v7 + 48) |= 1u;
      return v5;
    }
    if ( *(_WORD *)(v7 + 10) )
    {
      v28 = *(unsigned __int16 *)(v7 + 10);
      *(_WORD *)(v7 + 10) = 0;
      v8 = (__int16)v28;
      if ( !(_WORD)v28 )
      {
        return v5;
      }
      goto LABEL_5;
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&CurrentThread->116 + 1, 0x10u);
    }
    v19 = KeGetCurrentPrcb();
    v20 = (signed __int32 *)v19->SchedulerAssist;
    if ( v20 )
    {
      _m_prefetchw(v20);
      v35 = *v20;
      do
      {
        v36 = v35;
        v35 = _InterlockedCompareExchange(v20, v35 & 0xFFDFFFFF, v35);
      }
      while ( v36 != v35 );
      if ( (v35 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v19);
      }
    }
    _enable();
    if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
    {
      EtwTraceAutoBoostEntryExhaustion((__int64)CurrentThread, a1);
    }
  }
  return v5;
}
