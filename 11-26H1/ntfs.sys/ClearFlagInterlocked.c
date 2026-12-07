/*
 * XREFs of ClearFlagInterlocked
 * Callers:
 *     AddToIndex
 *     DeallocateLocalIndexCcb
 *     FindFirstIndexEntry
 *     NtfsBackoutFailedLinkRemove
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsClearPrefixHashForTree
 *     NtfsClearSfioReservation
 *     NtfsClearSupportedFeatures
 *     NtfsCloseAttributesFromRestart
 *     NtfsCoherencyFlushAndPurgeCache
 *     NtfsCombineLcbs
 *     NtfsCommonCleanup
 *     NtfsCommonPnp
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateDefaultTier
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsDeleteFile
 *     NtfsDeleteNormalizedName
 *     NtfsDeleteScb
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsEncryptionFsctl
 *     NtfsFixDataError
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushFcb
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFreeAttributeEntry
 *     NtfsFullDeleteLcb
 *     NtfsInitializeMftZone
 *     NtfsInitializeRemovableDevice
 *     NtfsLockUnlockSystemFilePages
 *     NtfsLockVolumeInternal
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsPreloadAllocationInternal
 *     NtfsProcessException
 *     NtfsPurgeCacheSection
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryViewIndex
 *     NtfsReleaseAllResources
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestoreScbSnapshots
 *     NtfsScanEntireBitmap
 *     NtfsSetAllocationInfo
 *     NtfsSetCompression
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetSupportedFeatures
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsStopLogFile
 *     NtfsTeardownFromLcb
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateScbFromMemory
 *     NtfsUpgradeAttributeDefTable
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtOfsSetForCryptoOffloadPresenceState
 *     TxfDecrementBackupAttributeDependencies
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfReadVersion
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoMoveAttr
 *     TxfUnmarkObjectAsClfsLog
 * Callees:
 *     <none>
 */

__int64 __fastcall ClearFlagInterlocked(unsigned int *a1, int a2)
{
  __int64 result; // rax

  result = *a1;
  if ( ((unsigned int)result & a2) != 0 )
  {
    _m_prefetchw(a1);
    return (unsigned int)_InterlockedAnd((volatile signed __int32 *)a1, ~a2);
  }
  return result;
}
