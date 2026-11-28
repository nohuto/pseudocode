/*
 * XREFs of NtfsReleaseFcb @ 0x1C000F4D0
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0005850 (NtfsUpdateFileDupInfo.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsFinishBuffers @ 0x1C00122B4 (NtfsFinishBuffers.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsReleaseExclusiveFcbList @ 0x1C0014504 (NtfsReleaseExclusiveFcbList.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0019ED0 (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C001B878 (NtfsFlushLsnStreamsReal.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00209E0 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020A30 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C003B504 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C003EE34 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfIsNameVisibleInParent @ 0x1C0040F10 (TxfIsNameVisibleInParent.c)
 *     TxfOverwriteAttribute @ 0x1C004189C (TxfOverwriteAttribute.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00436D4 (TxfFsctlCreateMiniversion.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00451A0 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0045C40 (TxfExtendTopsStream.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C008C000 (NtfsQueryFileLayoutWorker.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsCommitDelayedAllocation @ 0x1C008FE28 (NtfsCommitDelayedAllocation.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsAddDelayedAllocation @ 0x1C00909C8 (NtfsAddDelayedAllocation.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0090CA4 (NtfsAcquireParentForSystemFile.c)
 *     NtfsQueryFileRegions @ 0x1C0091034 (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     NtfsCheckScbForLinkRemoval @ 0x1C0092034 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsAbortTransaction @ 0x1C0092750 (NtfsAbortTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0095F00 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C0096D3C (NtfsDeallocateRecord.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsTrimUsnJournal @ 0x1C009A428 (NtfsTrimUsnJournal.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1C009A514 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsReplaceFileEas @ 0x1C009BE0C (NtfsReplaceFileEas.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsFastLock @ 0x1C009E9B0 (NtfsFastLock.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsAllocateMftRecord @ 0x1C00AE62C (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x1C00AE854 (NtfsAllocateRecord.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00AF7D0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00B0F58 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B6740 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00B8CAC (NtfsDeallocateClusters.c)
 *     NtfsOplockRequest @ 0x1C00BB404 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00BB9BC (NtfsQueryUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00BBBC0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00BF23C (NtfsSetPurgeFailureMode.c)
 *     NtfsWalkUpTree @ 0x1C00C2320 (NtfsWalkUpTree.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D0560 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 *     NtfsFlushVolume @ 0x1C00DF320 (NtfsFlushVolume.c)
 *     NtfsFlushUserStream @ 0x1C00E0B34 (NtfsFlushUserStream.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C00E233C (NtfsAddAllocation.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsRenameCleanup @ 0x1C00EE348 (NtfsRenameCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsSetObjectIdInternal @ 0x1C00F32F0 (NtfsSetObjectIdInternal.c)
 *     NtOfsAddRecords @ 0x1C00F37A8 (NtOfsAddRecords.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsMoveQuotaOwner @ 0x1C00F60D0 (NtfsMoveQuotaOwner.c)
 *     NtfsBuildRelativeName @ 0x1C00F6E90 (NtfsBuildRelativeName.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F9BF8 (NtfsGatherAllocationInformation.c)
 *     NtfsPurgeKernelEA @ 0x1C00FDEC8 (NtfsPurgeKernelEA.c)
 *     NtfsFlushBootCritical @ 0x1C00FE21C (NtfsFlushBootCritical.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     NtfsCompleteLargeAllocation @ 0x1C01044C0 (NtfsCompleteLargeAllocation.c)
 *     NtfsGetCompression @ 0x1C010465C (NtfsGetCompression.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0106F78 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C0107044 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtOfsCreateIndex @ 0x1C0107868 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1C0107BDC (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     NtfsInitializeUsnJournal @ 0x1C0108054 (NtfsInitializeUsnJournal.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsOpenSystemFile @ 0x1C010D2F0 (NtfsOpenSystemFile.c)
 *     TxfInitializeVolume @ 0x1C010EB48 (TxfInitializeVolume.c)
 *     NtfsInitializeFileInDirectory @ 0x1C010FA64 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01103DC (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0112FC0 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01133B4 (TxfScanForHighestTxfFileId.c)
 *     TxfInitializeRootDirScb @ 0x1C0115854 (TxfInitializeRootDirScb.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0129FA8 (NtfsInitializeClusterAllocation.c)
 *     NtfsSendFileTypeNotification @ 0x1C012ADD0 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsSetBootloaderAccessed @ 0x1C012CCA8 (NtfsSetBootloaderAccessed.c)
 *     NtfsReserveMftRecord @ 0x1C012CE8C (NtfsReserveMftRecord.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C012DE70 (NtfsCloseAttributesFromRestart.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C015C7C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroRangeInStream @ 0x1C0161D00 (NtfsZeroRangeInStream.c)
 *     NtfsAddBadCluster @ 0x1C016358C (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C016394C (NtfsAllocateMftReservedRecord.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0164290 (NtfsDeallocateRecordsComplete.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0166E24 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C0167138 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0167438 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C01711B0 (NtfsLookupObjectId.c)
 *     NtfsOplockPrePostIrp @ 0x1C0171360 (NtfsOplockPrePostIrp.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1C0171520 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsRemoveReparsePoint @ 0x1C01717C8 (NtfsRemoveReparsePoint.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsLookupLcnWorker @ 0x1C017DF00 (NtfsLookupLcnWorker.c)
 *     NtfsOffloadUpdateScb @ 0x1C017EB20 (NtfsOffloadUpdateScb.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsRepairCopiesInternal @ 0x1C0182AAC (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDataInternal @ 0x1C0184D98 (NtfsScrubDataInternal.c)
 *     NtfsSparseOverAllocate @ 0x1C0189C18 (NtfsSparseOverAllocate.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0191F7C (NtfsDeleteUnusedIds.c)
 *     NtfsGetRemainingQuota @ 0x1C0192C08 (NtfsGetRemainingQuota.c)
 *     NtfsMarkUserLimit @ 0x1C0192FC0 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1C01935A4 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1C0193B90 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1C019466C (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1C0194F74 (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0195B10 (NtfsReleaseAllFiles.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C019CF20 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C019FA5C (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01A0200 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01A04DC (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01A41C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01A4A58 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01A6440 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsVerifyAndFixScb @ 0x1C01A6834 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01A68B8 (NtfsVerifyAndFixSecurityId.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01AAD64 (TxfBuildIsolatedNormalizedName.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfCreateBackupFile @ 0x1C01AD014 (TxfCreateBackupFile.c)
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C01AF7DC (TxfFreezeRmForSnapshot.c)
 *     TxfGetBackupFcb @ 0x1C01AFF18 (TxfGetBackupFcb.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C01B28EC (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfShutdownVolume @ 0x1C01B7110 (TxfShutdownVolume.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01B7574 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01B9DF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01BA054 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01BA3C0 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01BBF84 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01BC9F8 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C01BD6FC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01BD900 (TxfFsctlWriteBackupInformation.c)
 *     TxfAddTxfFileIdInternal @ 0x1C01BE5A4 (TxfAddTxfFileIdInternal.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01BEB64 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfOpenNamedAttribute @ 0x1C01BF570 (TxfOpenNamedAttribute.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01C69B4 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C01C9314 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C01CC418 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C01CF9C0 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01D2098 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01D2B14 (TxfRedoUndoFileRename.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01D365C (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C01D3AB0 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C01D486C (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C01D4A3C (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01D5208 (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x1C01D5350 (TxfResolveShortNameConflict.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01D6C68 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfTransSetAttrSizes @ 0x1C01D9D84 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01DF2E0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01DFB40 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x1C01E1048 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E1248 (NtOfsMarkFileModified.c)
 *     NtfsCloseCorruptLog @ 0x1C01E1398 (NtfsCloseCorruptLog.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 *     NtOfsDeleteIndex @ 0x1C01E3294 (NtOfsDeleteIndex.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall NtfsReleaseFcb(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  struct _ERESOURCE *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rcx
  _QWORD **v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rbp
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  __int64 v16; // rcx

  v2 = (_QWORD *)(a2 + 72);
  if ( *(_QWORD *)(a2 + 72) )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 20) )
        return;
      v6 = *v2;
      v7 = (_QWORD *)v2[1];
      if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*v7 != v2 )
        __fastfail(3u);
      *v7 = v6;
      v8 = (_QWORD **)(a1 + 240);
      *(_QWORD *)(v6 + 8) = v7;
      *v2 = 0LL;
      if ( *v8 != v8 )
      {
        v9 = *v8;
        v10 = 0LL;
        while ( *((_WORD *)v9 - 4) != 1831 )
        {
          v9 = (_QWORD *)*v9;
          if ( v9 == v8 )
            goto LABEL_16;
        }
        v10 = v9 - 1;
LABEL_16:
        if ( v10 )
        {
          while ( 1 )
          {
            v11 = *v8;
            v12 = 0LL;
            if ( *v8 != v8 )
            {
              if ( v10 )
                v11 = (_QWORD *)v10[1];
              if ( v11 != v8 )
              {
                while ( *((_WORD *)v11 - 4) != 1831 )
                {
                  v11 = (_QWORD *)*v11;
                  if ( v11 == v8 )
                    goto LABEL_21;
                }
                v12 = v11 - 1;
              }
            }
LABEL_21:
            v13 = v10[10];
            if ( !v13 )
              goto LABEL_26;
            if ( *(_QWORD *)(v13 + 168) == a2 )
              break;
LABEL_30:
            v10 = v12;
            if ( !v12 )
              goto LABEL_11;
          }
          if ( (*(_DWORD *)(v13 + 184) & 0x2000) != 0 || (*(_DWORD *)(v13 + 496) & 0x4040) != 0 )
          {
            if ( *(_DWORD *)(v13 + 240) == 256 && (*(_DWORD *)(v13 + 496) & 0x40) != 0 )
              *(_DWORD *)(v13 + 240) = 0;
            v16 = v10[10];
            if ( (*(_DWORD *)(v16 + 184) & 0x2000) != 0 || (*(_DWORD *)(v16 + 496) & 0x4000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v16 + 184), 0xFFFFDFFF);
              *(_DWORD *)(v10[10] + 496LL) &= ~0x4000u;
            }
          }
          FsRtlAcquireHeaderMutex(v10[10] + 104LL);
          _InterlockedIncrement((volatile signed __int32 *)(v10[10] + 144LL));
          *(_QWORD *)(v10[10] + 480LL) = 0LL;
          _InterlockedIncrement((volatile signed __int32 *)(v10[10] + 144LL));
          FsRtlReleaseHeaderMutex(v10[10] + 104LL);
LABEL_26:
          v14 = v10[1];
          v15 = (_QWORD *)v10[2];
          if ( *(_QWORD **)(v14 + 8) != v10 + 1 || (_QWORD *)*v15 != v10 + 1 )
            __fastfail(3u);
          *v15 = v14;
          *(_QWORD *)(v14 + 8) = v15;
          if ( v10 != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v10);
          goto LABEL_30;
        }
      }
LABEL_11:
      if ( *(int *)(a2 + 160) < 0 )
      {
        *(_DWORD *)(a1 + 396) &= ~0x8000u;
        --*(_WORD *)(a2 + 32);
        goto LABEL_2;
      }
    }
    --*(_WORD *)(a2 + 32);
  }
LABEL_2:
  if ( *(_WORD *)a2 == 1794 )
    v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
  else
    v5 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v5);
}
