/*
 * XREFs of NtfsStatusTraceAndDebugInternal
 * Callers:
 *     AddToIndex
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     DeleteSimple
 *     DoAction
 *     DriverEntry
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     GetIndexBuffer
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
 *     InitializeNewTable
 *     InitializeRestartState
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     LookupLcns
 *     MakeRoomForAttribute
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAccessCheck
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAcquireSharedVcbMounted
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddCachedRun
 *     NtfsAddCachedRunMult
 *     NtfsAddDelayedAllocation
 *     NtfsAddEa
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddIndexEntry
 *     NtfsAddLcnMatchToList
 *     NtfsAddLink
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddOpenAttributeForScb
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAdvanceMdl
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClusters
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAllocateRequiredReservedStacks
 *     NtfsAllocateReservedStacks
 *     NtfsAllocateReservedStacksForNestingLevel
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAllocBlackboxRegion
 *     NtfsAppendNameToParent
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsAssignSecurity
 *     NtfsAsyncCachedReadRequest
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsBlockMftRecordAllocation
 *     NtfsBootSectorExceptionFilter
 *     NtfsBreakBatchOplock
 *     NtfsBugcheckExceptionFilter
 *     NtfsBuildAlignedMdl
 *     NtfsBuildAttributeString
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDescriptionString
 *     NtfsBuildCorruptionDescSimple
 *     NtfsBuildCorruptionSimple
 *     NtfsBuildEaList
 *     NtfsBuildExtendName
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsBuildMappingPairs
 *     NtfsBuildNormalizedName2
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsBuildRelativeName
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCallFlushToLsnOnNewStack
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsCallStorageDriver
 *     NtfsCanAdministerVolume
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeSize
 *     NtfsChangeAttributeValue
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsCheckFileRecord
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckForSection
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCheckSecurityFragmentation
 *     NtfsCheckShareAccess
 *     NtfsCheckValidAttributeAccess
 *     NtfsCleanAttributeList
 *     NtfsCleanCheckpoint
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupExceptionFilter
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsClearDesiredStorageClass
 *     NtfsClearPerFileQuota
 *     NtfsCloneFileRecord
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateCallout
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchCallout
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadCallout
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationCallout
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCommonWriteCallout
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCompressionFilter
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCorruptLogCountRecords
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogSkipRecord
 *     NtfsCorruptLogWriteRecord
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsCreateFcb
 *     NtfsCreateFileLock
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateOffloadIoContext
 *     NtfsCreateOrGetObjectId
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsCreateRootFcb
 *     NtfsCreateUsnJournal
 *     NtfsDeallocateClusters
 *     NtfsDeallocateCompressionBuffer
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteEa
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteStorageReserveWorker
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteUsnWorker
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsDetermineTransactionType
 *     NtfsDetermineVirtualDisk
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync
 *     NtfsDeviceIoControlAsync3
 *     NtfsDismountVolume
 *     NtfsDissectName
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEdpPolicyChangedWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsEnforceReservation
 *     NtfsEnumerateUsnData
 *     NtfsEvalSmartTrimState
 *     NtfsEventLogCorruption
 *     NtfsExceptionFilter
 *     NtfsExpandHashTable
 *     NtfsExtendBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsExtendRestartTable
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFastLock
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFileInfoExceptionFilter
 *     NtfsFileLevelTrim
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFindBySidWorker
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFindPrefix
 *     NtfsFindStartingNode
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushAllTrimHintsForDismountExceptionFilter
 *     NtfsFlushBootCritical
 *     NtfsFlushCacheCallout
 *     NtfsFlushCacheOnNewStack
 *     NtfsFlushDiskCache
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFormatCorruptLog
 *     NtfsFreeBlackboxRegion
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdFlushBuffers
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFsLimitationWorker
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsFsQuotaQueryInfo
 *     NtfsFsQuotaSetInfo
 *     NtfsGenerateDosName
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetCallersUserId
 *     NtfsGetCompression
 *     NtfsGetDelayedAllocation
 *     NtfsGetDiskGeometry
 *     NtfsGetIndexBufferExceptionFilter
 *     NtfsGetIoAtEof
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOriginalVolumeStableGuid
 *     NtfsGetOwnerId
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetSfioReservation
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetStorageAtomicityMode
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsGrowLookupStack
 *     NtfsGrowMcbArray
 *     NtfsGrowStandardInformation
 *     NtfsHandlePagingFile
 *     NtfsHoldIrpForNewLength
 *     NtfsInheritStorageReserveId
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeCorruptionLru
 *     NtfsInitializeCorruptionReference
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDaxVcb
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeNtfsData
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRecordAllocation
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeSecurity
 *     NtfsInitializeTornWriteLru
 *     NtfsInitializeVcb
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsIoCallSelf
 *     NtfsIoCallSelfFsCtrl
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsPosixRenameAllowed
 *     NtfsIsReparseRequired
 *     NtfsIssueBypassIo
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLoadAddOns
 *     NtfsLockFileRange
 *     NtfsLockSystemFilePages
 *     NtfsLockUserBuffer
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupObjectId
 *     NtfsLookupOpenReparseEcp
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsLowResourcesExceptionFilter
 *     NtfsManageBypassIo
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapOrPinPageInBitmap
 *     NtfsMapStream
 *     NtfsMapUserBuffer
 *     NtfsMarkHandle
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMasterIrpSyncCompletionRoutine
 *     NtfsMdlReadA
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLcb
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveMcb
 *     NtfsMoveMcbPartition
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNonCachedUsaWrite
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsNotifyAccessCheck
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOpenExistingEncryptedStream
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsOverwriteAttr
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsParseName
 *     NtfsPcwGetVolumeName
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsPerformPrefetch
 *     NtfsPerformVerify
 *     NtfsPerformVerifyDiskRead
 *     NtfsPerformVerifyOperation
 *     NtfsPingVolume
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPnpCallbackRoutine
 *     NtfsPostAsyncRepairRequest
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostCreateCallout
 *     NtfsPostCreateOnNewStack
 *     NtfsPostRemoveBlackboxRecord
 *     NtfsPostRepairRequest
 *     NtfsPostRequest
 *     NtfsPostScanBitmapEvent
 *     NtfsPreAllocateClusters
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareBitmapCacheForKSR
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareMdlWriteA
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareQueryEa
 *     NtfsPrepareSimpleBuffers
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessCorruptLogRecord
 *     NtfsProcessException
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsProcessTreeForRename
 *     NtfsPutBlackboxRecord
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryDirectoryGetShortName
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsQueryFileLayout
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryFileRegionsAlignment
 *     NtfsQueryFsControlInfo
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsQueryGlobalCorruptionState
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryNameInfo
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQuerySecurity
 *     NtfsQueryStandardInfo
 *     NtfsQueryStorageClasses
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsQueryStorageReserve
 *     NtfsQueryTieringRegionInfo
 *     NtfsQueryUsnJournal
 *     NtfsQueryValueKey
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsRaiseLastFlushError
 *     NtfsRaiseStatusInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsReadBootSector
 *     NtfsReadFileRecord
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadMftExceptionFilter
 *     NtfsReadMftRecord
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRegisterForKSR
 *     NtfsRegistryOpenDeepestPath
 *     NtfsReleaseRangeInternal
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLcb
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopies
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairItem
 *     NtfsRepairLogExpandMsgs
 *     NtfsRepairLogGetMsg
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsRepairQuotaIndex
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairStorageReserve
 *     NtfsRepairStorageReserveWorker
 *     NtfsRepairWriteEvent
 *     NtfsRepairWriteEventWithLimit
 *     NtfsRepairWriteResumedEvent
 *     NtfsReplaceAttribute
 *     NtfsReportDirNotify
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsResidentWrite
 *     NtfsResizeCorruptionBuffer
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRestartDeleteSimpleRoot
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestartUsnJournalWorker
 *     NtfsRestartVolume
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsRestoreScbSnapshots
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsSaveQuotaFlags
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsScrubDsmAction
 *     NtfsSdsCompactionWorker
 *     NtfsSendBypassIoctl
 *     NtfsSendBypassQueryFsctl
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendFileTypeNotification
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSendLogEvent
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSendTrimRequestToStorage
 *     NtfsSendUnusedClustersHint
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBasicInfo
 *     NtfsSetBitmapBits
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBothCacheSizes
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetCcFileSizes
 *     NtfsSetCompression
 *     NtfsSetCorruptLogVdl
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetDesiredStorageClass
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetExtendedDasdIo
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetInformationOplockComplete
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetReparsePointInternal
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameBehavior
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTPMap
 *     NtfsSetTunneledData
 *     NtfsSetupPagingFileEncryption
 *     NtfsSetupUsnJournal
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsSpotFixCorruption
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsStartCorruptLog
 *     NtfsStopLogFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsSwapMcbs
 *     NtfsSynchronizeBootSectors
 *     NtfsTeardownFromLcb
 *     NtfsTestCorruptionLru
 *     NtfsTestTornWriteLru
 *     NtfsToggleTraceVolume
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsTriggerSpotVerify
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUntriggerProactiveScan
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateCorruptLogHeader
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     NtfsUpdateSecurityIndexes
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateTPInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsValidateCorruptLogInfo
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyCorruption
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsVolumeNameChangeWorker
 *     NtfsWaitForRepair
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteEtwEvent
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsWriteRawEncrypted
 *     NtfsWriteRawExceptionFilter
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsWriteZerosToPages
 *     NtfsWriteZerosToPagesWorker
 *     NtfsZeroDataInCache
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeInternalWorker
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRange
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsFlushAttribute
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsMatchSecurityHash
 *     NtOfsMatchUlongExact
 *     NtOfsPostNewLength
 *     NtOfsPutData
 *     NtOfsReadRecords
 *     NtOfsRegisterCallBacks
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
 *     NtOfsWaitForNewLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PinAttributeForRestart
 *     PruneIndex
 *     PushIndexRoot
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 *     SplitFileRecord
 *     TxfActOnFile
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogRecAlignment
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfAddTxfDataAttributeInternal
 *     TxfAddTxfFcbToNoRenameList
 *     TxfAddUnicodeStringToLogRec
 *     TxfAdvanceBaseLsn
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfAllocateCachedHandle
 *     TxfAllocateFullFilePathForChangeNotify
 *     TxfAllocateTableSpace
 *     TxfAsyncCheckpoint
 *     TxfBuildNameWalkUpFunction
 *     TxfCheckForLockConflict
 *     TxfCheckPathComponent
 *     TxfCheckQuotaForTopsAllocation
 *     TxfCheckTargetForRename
 *     TxfCleanTxfDir
 *     TxfClearAllSavepoints
 *     TxfClearDir
 *     TxfClearSavepoint
 *     TxfClearTxfDataAttribute
 *     TxfCLRAndUndoWriteFile
 *     TxfConvertMungedNameToTxfFileId
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfConvertRmStartFailureStatusCode
 *     TxfCreateBackupAttr
 *     TxfCreateNewRMGuid
 *     TxfCreateTmInstance
 *     TxfCreateTxfFoForDefaultReader
 *     TxfCreateTxfScb
 *     TxfDeleteIsoNamesForTransaction
 *     TxfDeleteLinks
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushToLsnCallout
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreezeRmForSnapshot
 *     TxfFsctl
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetImplicitTrans
 *     TxfGetTransactionRequest
 *     TxfHandleRecoveryError
 *     TxfInitializeRootDirScb
 *     TxfInitializeStreamIsoInfo
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfInsertIsoNames
 *     TxfKtmNotification
 *     TxfLogModifySecurityRecord
 *     TxfLogPriorToWrite
 *     TxfLookupNextIsoName
 *     TxfMakeSpaceInStreamIsoInfo
 *     TxfMarkObjectAsClfsLog
 *     TxfMarshalTransactionForCreate
 *     TxfMatchIsoNames
 *     TxfMatchPageRange
 *     TxfMdlExceptionFilter
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfNewFileCreate
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckId
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenFileProcessing
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfProcessCancelList
 *     TxfProcessRedoCancelRecord
 *     TxfRaiseBoundsCheckFailure
 *     TxfRaiseOnTempTransLock
 *     TxfReadFileNonCached
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfReadVersion
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddFileName
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoDeleteFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfReferenceTransactionForIsolation
 *     TxfReserveSpaceForAbortPriv
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSatisfyFlushForTopsRange
 *     TxfSavepointProcessing
 *     TxfScaleLogSize
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfSetAttrSize
 *     TxfSetSavepoint
 *     TxfSetUpNtfsPtrs
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransAddTxfScbToPendingList
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfTryToGrowTops
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUpdateTopsExceptionFilter
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWaitForEnlistmentCompletion
 *     TxfWriteAttributeLogRecord
 *     TxfWriteMoveAttrLogRecord
 *     TxfWriteUsnRecordsAtCommit
 *     TxfWriteUsnRecordsAtCommitHelper
 *     TxfZeroTopsPages
 *     UndoPass
 *     UpdateAttributeListEntry
 * Callees:
 *     McTemplateU0qdda_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

int __fastcall NtfsStatusTraceAndDebugInternal(__int64 a1, unsigned int a2, unsigned int a3)
{
  _KTHREAD *CurrentThread; // r12
  PEPROCESS ThreadProcess; // rax
  const char *ProcessImageFileName; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // r14d
  int v12; // ebp
  unsigned int v13; // ebx
  PEPROCESS v14; // rax
  __int64 v15; // rcx
  ULONG_PTR TopLevelIrp; // rbp
  int v17; // eax
  bool v18; // cf
  PEPROCESS CurrentProcess; // rax
  const char *v20; // rax
  STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF

  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  if ( ThreadProcess )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)ThreadProcess);
    RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  }
  if ( a1 )
  {
    a1 = *(_QWORD *)(a1 + 144);
  }
  else
  {
    TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
    if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL)
      && (TopLevelIrp & 3) == 0
      && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    {
      a1 = *(_QWORD *)(TopLevelIrp + 32);
    }
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x10000) != 0 )
    {
      McTemplateU0qdda_EtwWriteTransfer(
        DestinationString.Length,
        &debug_c368,
        HIWORD(a3),
        (unsigned __int16)a3,
        a2,
        DestinationString.Length,
        (__int64)DestinationString.Buffer);
    }
    v9 = a2 >> 30;
  }
  else
  {
    v9 = a2 >> 30;
    if ( a2 >> 30 == 2 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40000) != 0 )
      {
        McTemplateU0qdda_EtwWriteTransfer(
          DestinationString.Length,
          &debug_c390,
          HIWORD(a3),
          (unsigned __int16)a3,
          a2,
          DestinationString.Length,
          (__int64)DestinationString.Buffer);
      }
      v9 = 2;
    }
    else if ( v9 == 3 && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v9 = 3;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000) != 0 )
      {
        McTemplateU0qdda_EtwWriteTransfer(
          DestinationString.Length,
          &debug_c407,
          HIWORD(a3),
          (unsigned __int16)a3,
          a2,
          DestinationString.Length,
          (__int64)DestinationString.Buffer);
        v9 = 3;
      }
    }
  }
  if ( (a2 & 0x20000000) != 0 )
  {
    v11 = (unsigned __int16)a3;
    LOWORD(v12) = a3;
    v13 = HIWORD(a3);
    goto LABEL_18;
  }
  if ( (a2 & 0xFFF0000) >= 0xF00000 )
  {
    goto LABEL_30;
  }
  if ( !v9 )
  {
    v17 = 0;
    v18 = (unsigned __int16)a2 < 0x400u;
LABEL_33:
    LOBYTE(v17) = v18;
    goto LABEL_34;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v17 = 0;
    v18 = (unsigned __int16)a2 < 0x900u;
    goto LABEL_33;
  }
  if ( v10 == 1 )
  {
    if ( (a2 & 0xFFF0000) != 0x70000 && (unsigned __int16)a2 >= 0x400u )
    {
LABEL_30:
      v11 = (unsigned __int16)a3;
      LOWORD(v12) = a3;
      v13 = HIWORD(a3);
LABEL_31:
      DbgPrintEx(3u, 0, "th%p %x at %02x:%i is an invalid return code\n", CurrentThread, a2, v13, v11);
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NTFS received or is about to return an invalid status value");
      goto LABEL_18;
    }
    v17 = 1;
LABEL_34:
    v12 = (unsigned __int16)a3;
    v13 = HIWORD(a3);
    v11 = v12;
    if ( v17 )
    {
      goto LABEL_18;
    }
    goto LABEL_31;
  }
  v11 = (unsigned __int16)a3;
  LOWORD(v12) = a3;
  v13 = HIWORD(a3);
LABEL_18:
  if ( NtfsStatusDisplayStatus && NtfsStatusDisplayStatus == a2 )
  {
    DbgPrintEx(3u, 0, "th%p %x at %02x:%i\n", CurrentThread, a2, v13, v11);
  }
  if ( NtfsStatusBreakOnStatus && NtfsStatusBreakOnStatus == a2
    || (LODWORD(v14) = NtfsStatusBreakOnWin32Error) != 0
    && (LODWORD(v14) = RtlNtStatusToDosErrorNoTeb(a2), NtfsStatusBreakOnWin32Error == (_DWORD)v14) )
  {
    if ( !NtfsStatusBreakForThread
      || (LODWORD(v14) = NtfsStatusBreakForThread, (_KTHREAD *)NtfsStatusBreakForThread == CurrentThread) )
    {
      if ( !NtfsStatusBreakForProcess || (v14 = IoGetCurrentProcess(), (PEPROCESS)NtfsStatusBreakForProcess == v14) )
      {
        if ( !NtfsStatusBreakForImage
          || (CurrentProcess = IoGetCurrentProcess(),
              v20 = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess),
              LODWORD(v14) = _strnicmp(&NtfsStatusBreakForImage, v20, 0xEuLL),
              !(_DWORD)v14) )
        {
          LODWORD(v14) = (unsigned __int8)NtfsStatusBreakForMajorFunction;
          if ( NtfsStatusBreakForMajorFunction == -1
            || a1
            && (LODWORD(v14) = (unsigned __int8)NtfsStatusBreakForMajorFunction,
                NtfsStatusBreakForMajorFunction == *(_BYTE *)(a1 + 32))
            && ((LODWORD(v14) = (unsigned __int8)NtfsStatusBreakForMinorFunction, NtfsStatusBreakForMinorFunction == -1)
             || (LODWORD(v14) = (unsigned __int8)NtfsStatusBreakForMinorFunction,
                 NtfsStatusBreakForMinorFunction == *(_BYTE *)(a1 + 33))) )
          {
            __int2c();
          }
        }
      }
    }
  }
  if ( (NtfsStatusDebugFlags & 1) != 0 )
  {
    v14 = (PEPROCESS)&NtfsStatusQueue;
    v15 = 2LL * (_InterlockedIncrement(&NtfsStatusNextQueueEntry) % (unsigned int)NtfsStatusDebugQueueMax);
    *((_QWORD *)&NtfsStatusQueue + v15) = CurrentThread;
    *((_WORD *)&NtfsStatusQueue + 4 * v15 + 4) = v13;
    *((_WORD *)&NtfsStatusQueue + 4 * v15 + 5) = v12;
    *((_DWORD *)&NtfsStatusQueue + 2 * v15 + 3) = a2;
  }
  return (int)v14;
}
