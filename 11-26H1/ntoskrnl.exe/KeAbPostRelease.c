/*
 * XREFs of KeAbPostRelease
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 *     ?SmProcessIoCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKJK@Z
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReleaseStoreLockExclusive@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StLockReleaseExclusive@@YAXPEAUVLOCK@@K@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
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
 *     AlpcpDestroyBlob
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEndInitialization
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpGetEffectiveTokenMessage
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
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTrackPortReferences
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcpUnlockBlob
 *     AlpcpUnlockBlobUncachedExclusive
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
 *     CcReleaseBcbLockAndVacbLock
 *     CcShouldSpinAsyncReadWorkerThread
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CcUnmapVacbArray
 *     CcUnpinFileDataEx
 *     CmEnumerateKey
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
 *     CmpCallbackFillObjectContext
 *     CmpCallCallBacksEx
 *     CmpCleanUpKcbCacheWithLock
 *     CmpCreateKeyBody
 *     CmpCreateKeyControlBlock
 *     CmpDelayCloseWorker
 *     CmpDeleteKeyObject
 *     CmpDereferenceKeyControlBlock
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoParseKey
 *     CmpFindSubkeyInHashByChildCell
 *     CmpFinishSystemHivesLoad
 *     CmpGetCallbackObjectContext
 *     CmpGetKeyNodeForKcb
 *     CmpGetNextHive
 *     CmpHiveCacheEntryLockRelease
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockCallbackList
 *     CmpUnlockContextList
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnLockFreezeQueue
 *     CmpUnlockGlobalKeyLockTracker
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockNameHashEntry
 *     CmpUnlockRegistry
 *     CmpUnlockSiloKeyLockTracker
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextUnlockExclusive
 *     CmpVolumeContextUnlockShared
 *     CmpVolumeManagerGetContextForFile
 *     CmpWakeWriteQueueWaiters
 *     CmpWalkOneLevel
 *     CmRegisterMachineHiveLoadedNotification
 *     CmSetCallbackObjectContext
 *     CmSiRWLockReleaseExclusive
 *     CmUnlockHive
 *     CmUnlockHiveSecurity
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
 *     EtwpUnlockBufferList
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     EtwUnregister
 *     ExConfigurePoolCommitCaching
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExDestroyHandle
 *     ExDupHandleTable
 *     ExfAcquireReleasePushLockExclusive
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExGetNextProcess
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExNotifyPlatformBinaryExecuted
 *     ExpCopyProcessInfo
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetNextProcessThread
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpNtUpdateWnfStateData
 *     ExpPoolMgrPhase1Init
 *     ExpPoolMgrRegisterPool
 *     ExpPoolMgrReleasePoolListLockExclusive
 *     ExpPoolMgrReleasePoolListLockShared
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
 *     ExpUnlockCallbackListExclusive
 *     ExpUnlockHandleTableExclusive
 *     ExpWatchProductTypeWork
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeletePermanentStateData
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
 *     ExpWnfPopulateStateData
 *     ExpWnfReadStateData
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
 *     ExReleaseTimeRefreshLockExclusive
 *     ExReleaseTimeRefreshLockShared
 *     ExSetLicenseTamperState
 *     ExShutdownSystem
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     FlushLookUpTableBucket
 *     FsRtlInsertPerFileObjectContext
 *     FsRtlReleaseAutoExpandPushLockExclusive
 *     FsRtlReleasePushLock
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
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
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
 *     IopCleanupNotifications
 *     IopProcessIoTracking
 *     IopReleaseFileObjectLock
 *     IoRegisterContainerNotification
 *     IoRegisterIoTracking
 *     IoUnregisterContainerNotification
 *     IoUnregisterIoTracking
 *     KeCheckCallbackRegistrationsOnDriverUnload
 *     KeCleanupImageTracepoints
 *     KeDeleteMutant
 *     KeInsertCallbackRegistrationEntry
 *     KeQueryDpcWatchdogConfiguration
 *     KeRegisterAvailableCpusChangeNotification
 *     KeReleaseMutantEx
 *     KeRemoveCallbackRegistrationEntry
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeSwappablePageDereference
 *     KeSwappablePageReference
 *     KeUnregisterAvailableCpusChangeNotification
 *     KeUpdateDpcWatchdogConfiguration
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiAvailableCpusProcessWorkItemCallback
 *     KiReleaseDpcCorralLock
 *     KiRundownMutants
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
 *     MI_UNLOCK_RELOCATIONS_SHARED
 *     MiAddViewsForSection
 *     MiAgeThreadFaultClusterContexts
 *     MiAllocatePartitionId
 *     MiAllocateThreadFaultClusterContext
 *     MiApplyImageHotPatchRequest
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiChangingSubsectionProtos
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
 *     MiDeleteActiveTrimView
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteHotPatchEntry
 *     MiDeletePendingSlabIdentities
 *     MiDeleteVad
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishResume
 *     MiFreeInPageSupportBlock
 *     MiFreePartitionId
 *     MiFreeThreadFaultClusterContext
 *     MiGetAllRegisteredPatches
 *     MiGetBadPageResources
 *     MiGetImageSubsectionBounds
 *     MiGetMemoryPartitionForCaching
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
 *     MiIsRangeFullyCommitted
 *     MiIssuePageHeatList
 *     MiLoadHotPatchForUserSid
 *     MiLockUnlockVmCleanup
 *     MiLockVadRange
 *     MiLogHotPatchRundown
 *     MiLogHotPatchRundownForProcess
 *     MiManageSubsectionView
 *     MiMarkHugePfnBad
 *     MiMarkSharedImageCfgBits
 *     MiMirrorComplete
 *     MiModifiedWriterInitialize
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPopulateCfgBitMap
 *     MiPostInsertVad
 *     MiPrivateFixup
 *     MiPurgeSubsection
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRebuildLargePages
 *     MiReferenceExtendInfo
 *     MiReleaseImageSectionWaiters
 *     MiReleaseKernelCfgLock
 *     MiRelocateImagePfn
 *     MiRemoveBasedSection
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiReturnLockedVadOrNextVa
 *     MiReturnPartitionPagesToParent
 *     MiSectionCreated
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
 *     MiSubsectionProtosCreated
 *     MiTrimViewPrepare
 *     MiUnlockControlAreaFileObjectExclusive
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockFileExtentsShared
 *     MiUnlockLoaderEntry
 *     MiUnlockNestedVad
 *     MiUnlockPartitionMappedWriter
 *     MiUnlockSystemCacheInit
 *     MiUnlockVad
 *     MiUnlockVadRange
 *     MiUnlockVadShared
 *     MiUnlockWsSwapExclusive
 *     MiUpControlAreaRefs
 *     MiUpdateExistingPageFile
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiWalkAllWorkingSets
 *     MiWalkEntireSubsection
 *     MiZeroAllPageFiles
 *     MiZeroSectionObjectPointer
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
 *     MmResourcesAvailable
 *     NormalizationList__Unlock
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
 *     NtMakePermanentObject
 *     NtOpenPrivateNamespace
 *     ntoskrnl_20
 *     ntoskrnl_21
 *     NtQueryInformationProcess
 *     NtQueryObject
 *     NtQuerySymbolicLinkObject
 *     NtReleaseKeyedEvent
 *     NtSetInformationJobObject
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtTraceEvent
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
 *     ObpFreeObject
 *     ObpHandleRevocationBlockRemoveInsertedObject
 *     ObpIncrementHandleCountEx
 *     ObpLockChildDirectory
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
 *     ObpUnlockDirectory
 *     ObpUnlockObjectType
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObQueryRefTraceInformation
 *     ObQueryRefTraceInformationEx
 *     ObReleaseObjectSecurity
 *     ObRevokeHandles
 *     ObSetSecurityDescriptorInfo
 *     ObShutdownSystem
 *     PerfDiagpProxyWorker
 *     PfLockExclusiveRelease
 *     PfLockSharedRelease
 *     PfpPrefetchSharedCleanup
 *     PfpRpFileKeyUpdate
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PiControlGetDeviceInterfaceEnabled
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectGetCachedObjectPropertyData
 *     PiDqQueryUnlock
 *     PnpCancelDeviceActionRequest
 *     PnpDeviceActionWorker
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PoGetIdleTimes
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
 *     PopFxDestroyDirectedDripsCandidateDeviceList
 *     PopFxDestroyDripsBlockingDeviceList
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
 *     PopQueryPowerButtonBugcheckEnabled
 *     PopReleaseAwaymodeLock
 *     PopReleaseRwLock
 *     PopReleaseUmpoPushLock
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCreateCpuPartition
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsDisableImpersonation
 *     PsGetNextProcess
 *     PsGetNextProcessThread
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
 *     PspGetNextJob
 *     PspGetNextSyscallProviderProcess
 *     PspInsertThread
 *     PspJobClose
 *     PspLookupSyscallProviderById
 *     PspPostFreezeOperationWorkEnqueue
 *     PspPostFreezeOperationWorker
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspProcessQosChangeNotificationWorker
 *     PspReferenceSystemDll
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspReleasePushLockExclusive
 *     PspReleasePushLockShared
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 *     PspRemoveEnclaveThreadWait
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionSlotAllocate
 *     PspSchedulerSharedDataRegionSlotFree
 *     PspSelectVsmEnclaveByNumber
 *     PspSetJobIoRateControl
 *     PspSetProcessAffinityUpdateMode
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
 *     PspUnlockJobAssignment
 *     PspUnlockJobListExclusive
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspUnlockProcessSharedUnsafe
 *     PspUnlockProcessThreadListShared
 *     PspUnlockQuotaExpansion
 *     PspUnlockQuotaListExclusive
 *     PspUnlockQuotaListShared
 *     PspUnlockSyscallProviderExclusive
 *     PspUnlockThreadSecurityExclusive
 *     PspUpdateSingleProcessAffinity
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsRegisterAltSystemCallHandler
 *     PsRestoreImpersonation
 *     PsSetProcessPowerThrottlingState
 *     PsSwapImpersonationToken
 *     PsSwapProcessWorkingSet
 *     PsTerminateVsmEnclave
 *     PsUpdateActiveProcessAffinity
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlInsertDynamicUserFunctionTable
 *     RtlLookupAtomInAtomTable
 *     RtlpCSparseBitmapUnlock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseLockShared
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpReleaseBootStatusLock
 *     RtlpStackDbSegmentFindOrCreate
 *     RtlpStackDbSegmentRemoveRef
 *     RtlpUnlockAtomTable
 *     RtlRemoveDynamicUserFunctionTable
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 *     SeCaptureSubjectContext
 *     SeCreateAccessState
 *     SeCreateAccessStateEx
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
 *     SleepstudyHelperCreateLibraryEx
 *     SleepstudyHelperDestroyLibrary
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
 *     SshpDereferenceBlocker
 *     SshpSetCollectionActive
 *     SSHSupportReleasePushLockExclusive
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
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_HIVE_LOAD
 *     UNLOCK_PAGE_TABLE_COMMITMENT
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
 *     VrpDecrementSiloCount
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpIncrementSiloCount
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpTranslatePath
 *     VrpUnlockDiffHiveEntry
 *     VrpUnlockDiffHiveTable
 *     VrpUnlockJobContextExclusive
 *     VrpUnlockJobContextShared
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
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
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KeAbPostRelease(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdi
  struct _KTHREAD *CurrentThread; // r10
  unsigned __int64 v4; // rdx
  __int64 *AutoBoostThreadState; // rax
  __int64 v6; // r14
  unsigned int v7; // ecx
  __int64 v8; // rbp
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rsi
  unsigned __int8 CurrentIrql; // r12
  int v13; // r8d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v16; // al
  signed __int8 v17; // tt
  signed __int8 v18; // al
  signed __int8 v19; // tt
  char v20; // cl
  __int64 v21; // rbx
  struct _KPRCB *v22; // rcx
  signed __int32 *v23; // r8
  struct _KTHREAD *v24; // rbx
  _BYTE *v25; // rcx
  unsigned int i; // r9d
  __int64 v27; // rdx
  _RTL_BALANCED_NODE **v28; // r10
  unsigned __int32 v29; // eax
  unsigned __int32 v30; // ett
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  signed __int32 v35; // eax
  signed __int32 v36; // ett

  if ( (KiAbpGlobalState & 1) != 0 )
  {
    v2 = 0LL;
    _disable();
    CurrentThread = KeGetCurrentThread();
    v4 = 0LL;
    AutoBoostThreadState = (__int64 *)CurrentThread->AutoBoostThreadState;
    v6 = *AutoBoostThreadState;
    v7 = *(unsigned __int8 *)(*AutoBoostThreadState + 14);
    while ( 1 )
    {
      if ( (unsigned int)v4 >= v7 )
      {
        v11 = 0LL;
        if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
        {
          KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL, 0LL);
        }
        goto LABEL_25;
      }
      v8 = 48LL * (unsigned int)v4;
      v9 = *(_BYTE *)(v6 + v8 + 49);
      if ( (v9 & 0x10) == 0 )
      {
        v10 = *(_QWORD *)(v6 + v8 + 16);
        if ( (*(_BYTE *)(v6 + v8 + 48) & 2) != 0 )
        {
          v10 = *(_QWORD *)(v10 + 24);
        }
        if ( v10 == BugCheckParameter2 )
        {
          v11 = v8 + v6 + 16;
          if ( (v9 & 2) != 0 )
          {
            break;
          }
        }
      }
      v4 = (unsigned int)(v4 + 1);
    }
    CurrentIrql = -1;
    *(_BYTE *)(v6 + v8 + 49) = v9 & 0xFC | 1;
    v13 = 1;
    if ( (*(_BYTE *)(v6 + v8 + 48) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v4) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v29 = *SchedulerAssist;
        do
        {
          v4 = v29;
          LODWORD(v4) = v29 & 0xFFDFFFFF;
          v30 = v29;
          v29 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v29 & 0xFFDFFFFF, v29);
        }
        while ( v30 != v29 );
        if ( (v29 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      _m_prefetchw((const void *)(v6 + v8 + 51));
      v16 = *(_BYTE *)(v6 + v8 + 51);
      do
      {
        v17 = v16;
        v16 = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + v8 + 51), v16 | 1, v16);
      }
      while ( v17 != v16 );
      if ( (v16 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v6 + v8 + 51) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v6 + v8 + 51));
          v18 = *(_BYTE *)(v6 + v8 + 51);
          do
          {
            v19 = v18;
            v18 = _InterlockedCompareExchange8((volatile signed __int8 *)(v6 + v8 + 51), v18 | 1, v18);
          }
          while ( v19 != v18 );
        }
        while ( (v18 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v8 + v6 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)v4);
      _InterlockedAnd8((volatile signed __int8 *)(v6 + v8 + 51), 0xFEu);
      v13 = 0;
    }
    v20 = *(_BYTE *)(v6 + v8 + 52);
    v21 = *(_QWORD *)(v6 + v8 + 56);
    *(_DWORD *)(v6 + v8 + 56) = 0;
    *(_QWORD *)v11 = 0LL;
    *(_WORD *)(v6 + v8 + 48) = 0;
    *(_WORD *)(v11 - 48LL * (v20 & 0x7F) - 8) |= 1 << (v20 & 0x7F);
    v2 = v21;
    if ( v13 )
    {
LABEL_25:
      v22 = KeGetCurrentPrcb();
      v23 = (signed __int32 *)v22->SchedulerAssist;
      if ( v23 )
      {
        _m_prefetchw(v23);
        v31 = *v23;
        do
        {
          v32 = v31;
          v31 = _InterlockedCompareExchange(v23, v31 & 0xFFDFFFFF, v31);
        }
        while ( v32 != v31 );
        if ( (v31 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v22);
        }
      }
      _enable();
      goto LABEL_32;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
LABEL_32:
    if ( (_DWORD)v2 )
    {
      AutoBoost::KiAbpUnboostThread(
        *(_QWORD *)(v11 - 48LL * (*(_BYTE *)(v11 + 36) & 0x7F) - 16),
        BugCheckParameter2,
        v2);
    }
  }
  else
  {
    v24 = KeGetCurrentThread();
    _disable();
    v25 = v24->AutoBoostThreadState;
    for ( i = 0; i < (unsigned __int8)v25[12]; ++i )
    {
      v27 = 88LL * i;
      v28 = (_RTL_BALANCED_NODE **)&v25[v27 + 16];
      if ( ((unsigned __int64)*v28 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
        && v25[v27 + 26]
        && ((unsigned __int8)*v28 & 1) == 0 )
      {
        v25[v27 + 26] = 0;
        if ( v28 )
        {
          LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
            v28,
            (struct _KLOCK_ENTRY *)v24,
            (struct _KTHREAD *)BugCheckParameter2,
            (void *)1,
            0LL);
          return;
        }
        break;
      }
    }
    if ( (*((_DWORD *)&v24->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)v24, BugCheckParameter2, 0LL, 0LL);
    }
    v33 = KeGetCurrentPrcb();
    v34 = (signed __int32 *)v33->SchedulerAssist;
    if ( v34 )
    {
      _m_prefetchw(v34);
      v35 = *v34;
      do
      {
        v36 = v35;
        v35 = _InterlockedCompareExchange(v34, v35 & 0xFFDFFFFF, v35);
      }
      while ( v36 != v35 );
      if ( (v35 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(v33);
      }
    }
    _enable();
  }
}
