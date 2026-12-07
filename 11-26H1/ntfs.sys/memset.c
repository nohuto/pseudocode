/*
 * XREFs of memset
 * Callers:
 *     ?IoPerfCleanupLatencyInfo@@YAXXZ
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z
 *     AllocateLocalIndexCcb
 *     AnalysisPass
 *     BinarySearchIndex
 *     CBufferAllocate
 *     CopyEnterpriseId
 *     CreateAttributeList
 *     CreateTlgAggregateSession
 *     DeleteIndexBuffer
 *     DoAction
 *     DplWrapProtect
 *     DplWrapUnprotect
 *     DriverEntry
 *     EdppCreateContextBlock
 *     EEL_GetProcessInfo
 *     EfsInitFekProtection
 *     EfsInitialization
 *     EfsKeyControl
 *     EfsOpenEncryptOnCloseFile
 *     EfspCheckVolumeForRecoveryLog
 *     EfspCopyEfsKeyBlob
 *     EfspGetRequestorProcessName
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfsRefreshCache
 *     FindFirstIndexEntry
 *     FindMoveableIndexRoot
 *     FsLibIoFailureResetTable
 *     FsLibRangeTrackBufferExtents
 *     FsLibRangeTrackGrowArray
 *     FsLibRangeTrackInitialize
 *     FsLibRangeTrackPromoteChunkSize
 *     FsLibTelemetryResetDeleteFileTable
 *     GetIndexBuffer
 *     GetKeyBlobBufferEx
 *     HviFillMemory
 *     InitializeNewTable
 *     InitializeRestartState
 *     InsertWithBufferSplit
 *     IoPerfPrintLatencyLevels
 *     IoPerfPrintTimeInterval
 *     LfsAllocateLbcb
 *     LfsAllocateLfcb
 *     LfsAllocateRestartArea
 *     LfsCaptureClientRestartArea
 *     LfsComputeLogPageChecksum
 *     LfsFlushLfcb
 *     LfsInitializeLogFileService
 *     LfsInitializeReservedBuffers
 *     LfsOpenLogFile
 *     LfsReadLogRecord
 *     LfsRestartLogFile
 *     LfsValidateLogPageChecksum
 *     LfsWriteLogRecordIntoLogPage
 *     McGenControlCallbackV2
 *     memset$thunk$772440563353939046
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAcquireParentForSystemFile
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddDosOnlyName
 *     NtfsAddIndexEntry
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddPreallocatedStructToRollbackList
 *     NtfsAddScbToFspClose
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddStructToRollbackList
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateAttribute
 *     NtfsAllocateDeallocatedClusters
 *     NtfsAllocateMftRecord
 *     NtfsAllocateNonpagedFcb
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAllocateSmallMarkUnusedContext
 *     NtfsAllocBlackboxCreateRecordRequest
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBlockMftRecordAllocation
 *     NtfsBuildEaList
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsBypassIoDisable
 *     NtfsBypassIoEnableAndQuery
 *     NtfsBypassIoGetInfo
 *     NtfsBypassIoInit
 *     NtfsBypassIoStreamPause
 *     NtfsBypassIoStreamResume
 *     NtfsBypassIoVolumeStackPause
 *     NtfsBypassIoVolumeStackResume
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsCaptureStackBackTrace
 *     NtfsCaptureStackBackTraceCallout
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointAllVolumes
 *     NtfsCheckpointVolume
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckUsnTimeOut
 *     NtfsCleanAttributeList
 *     NtfsCleanCheckpoint
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanupAfterEnumeration
 *     NtfsCleanupIrpContext
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetEa
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogWriteRecordHeader
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCcb
 *     NtfsCreateCorruptLog
 *     NtfsCreateFcb
 *     NtfsCreateIndex
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsCreateOrGetObjectId
 *     NtfsCreatePrerestartScb
 *     NtfsCreateRootFcb
 *     NtfsCreateScb
 *     NtfsDeallocateMftRecord
 *     NtfsDefineStorageReserve
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeAllocation
 *     NtfsDeleteEa
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteReservedHeader
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnWorker
 *     NtfsDetermineVirtualDisk
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptStream
 *     NtfsEnumOnMountToDeleteWorker
 *     NtfsExceptionFilter
 *     NtfsFastIoCheckIfPossible
 *     NtfsFastLock
 *     NtfsFastQueryBasicInfo
 *     NtfsFastQueryNetworkOpenInfo
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFileLevelTrim
 *     NtfsFillMdl
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFindBySidWorker
 *     NtfsFindHighestIndexEntry
 *     NtfsFindIndexEntry
 *     NtfsFindNameViaFlags
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFormatCorruptLog
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFsdCleanup
 *     NtfsFsdCreate
 *     NtfsFsdDispatch
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdDispatchWait
 *     NtfsFsdRead
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFspClose
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetCriticalVolumeDeviceObject
 *     NtfsGetDelayedAllocation
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetObjectIdInternal
 *     NtfsGetPositionInSharedResourceList
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeData
 *     NtfsGetVolumeInformation
 *     NtfsGlobalSdUpdate
 *     NtfsGrowLookupStack
 *     NtfsGrowMcbArray
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsGrowStandardInformation
 *     NtfsHoldIrpForNewLength
 *     NtfsInitHashSegment
 *     NtfsInitializeBlackbox
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeCorruptionLru
 *     NtfsInitializeCorruptionReference
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeIndexContext
 *     NtfsInitializeIrpContextExtension
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeMftRecord
 *     NtfsInitializeMftViewCounts
 *     NtfsInitializeNtfsData
 *     NtfsInitializeNtfsMcb
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializePerVolumeTelemetry
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReservedHeader
 *     NtfsInitializeRestartTable
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeTelemetry
 *     NtfsInitializeUpcaseInfo
 *     NtfsInitializeVcb
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsIoPerfWriteVcbSummaryToEventLog
 *     NtfsIsDismountProtectedStateSepVolume
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsLoadSecurityDescriptor
 *     NtfsLogTornWrite
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupStreamFromCluster
 *     NtfsMapExistingEas
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMcbCleanupLruQueue
 *     NtfsMdlReadA
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsMftViewExpandCounterArrayHeads
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNotifyAccessCheck
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenNewAttr
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsParseNameForCreate
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPerformHotFix
 *     NtfsPersistStorageReserveChanges
 *     NtfsPostRepairQuotaIndex
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareMdlWriteA
 *     NtfsPrepareSparseWriteBuffer
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsPushIndexRoot
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryDirectoryGetShortName
 *     NtfsQueryEaInfo
 *     NtfsQueryFileLayout
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFsFullSizeInfoEx
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsQueryGlobalCorruptionStateWorker
 *     NtfsQueryInformationForCreate
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryStandardInfo
 *     NtfsQueryStatBasicInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsQueryStreamsInfo
 *     NtfsQueryViewIndex
 *     NtfsRaiseLastFlushError
 *     NtfsReadBootSector
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsReferenceMftView
 *     NtfsReinitializeCachedRuns
 *     NtfsReleaseAllResources
 *     NtfsReleaseSharedResources
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairEndThreadUpdate
 *     NtfsRepairFirstFreeByte
 *     NtfsRepairInitialize
 *     NtfsRepairItem
 *     NtfsRepairLogAddData
 *     NtfsRepairLogAddMsg
 *     NtfsRepairLogGetMsg
 *     NtfsRepairObjectId
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairWriteEventWithLimit
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsReportDirNotify
 *     NtfsReserveClusters
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeMapping
 *     NtfsRestartChangeValue
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartInsertAttribute
 *     NtfsRestartVolume
 *     NtfsRestartWriteEndOfFileRecord
 *     NtfsRestartZeroEndOfFileRecord
 *     NtfsRetrieveOtherFileName
 *     NtfsScanEntireBitmap
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsSendBypassIoctl
 *     NtfsSendBypassQueryFsctl
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendUnusedClustersHint
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBasicInfo
 *     NtfsSetBitmapBits
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFileObject
 *     NtfsSetFsLabelInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTunneledData
 *     NtfsSetupUsnJournal
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSpotVerifyExpiry
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsTagFileForStorageNotification
 *     NtfsTelemetryBypassIoEnable
 *     NtfsTelemetryFileLevelTrim
 *     NtfsTelemetryPeriodicDeleteFileSummary
 *     NtfsTelemetryPeriodicVolume
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateCorruptLogHeader
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateDynamicRegistrySettings
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateTPInfo
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsUsnTrackRanges
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsVerifyFileNameInIndex
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsWriteFileSizes
 *     NtfsWriteRawEncrypted
 *     NtfsZeroDataInCache
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsDeleteRecords
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsPutData
 *     NtOfsReadRecords
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
 *     PageUpdateAnalysis
 *     PushIndexRoot
 *     QueryAttributes
 *     RedoPass
 *     RtlSetVolatileMemory
 *     SetKeyTable
 *     SplitFileRecord
 *     SrpCreateEnterpriseContext
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfAddTxfDataAttributeInternal
 *     TxfAdvanceBaseLsn
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfAllocateTxfScb
 *     TxfAsynchronousRmShutdown
 *     TxfBuildIsolatedNormalizedName
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfClearRmState
 *     TxfClearTxfDataAttribute
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFileInternal
 *     TxfCreateIrpContextForRecovery
 *     TxfCreateTmInstance
 *     TxfCreateTxfFcb
 *     TxfCreateTxfFo
 *     TxfCreateTxfFoForDefaultReader
 *     TxfCreateTxfRmcb
 *     TxfCreateTxfVscb
 *     TxfCriticalRmWorkItem
 *     TxfDeleteFile
 *     TxfDeleteLinks
 *     TxfDeleteReparseIsoEntry
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoWriteFileLogging
 *     TxfEnumerateTxfDir
 *     TxfFloatNonpagedScb
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushToLsn
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfGetImplicitTrans
 *     TxfGetNextViewIsoEntry
 *     TxfGlobalInitialize
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfInsertIsoNames
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfInsertNewTopsRange
 *     TxfInsertReparseIsoEntry
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfLogModifySecurityRecord
 *     TxfLogPriorToWrite
 *     TxfLogRedoZeroData
 *     TxfMakeRmLive
 *     TxfMakeTxfFcbLarge
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfMoveReparsePoint
 *     TxfNewFileCreate
 *     TxfOpenFileProcessing
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfParkRequest
 *     TxfPostTransactionRelatedWorkItem
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfProcessCancelList
 *     TxfProcessDeferredAbortQueue
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfReadVersion
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRebuildWriteFileIsolationDuringRecovery
 *     TxfRedoCreateAttr
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfReferenceTransactionForIsolation
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfThawRmsWorker
 *     TxfTransAllocate
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfUnchargeQuotaFromTxfFcb
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTmInstanceSecurityDescriptor
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteBackupFileLogRecord
 *     TxfWriteMoveAttrLogRecord
 *     TxfWriteTxfUsnLogRecord
 * Callees:
 *     __memset_repmovs
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
