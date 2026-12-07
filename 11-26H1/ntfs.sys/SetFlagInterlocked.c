/*
 * XREFs of SetFlagInterlocked
 * Callers:
 *     NtfsAllocateAttribute
 *     NtfsApplyVirtualDiskPolicy
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsCacheCoherencyFlush
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCloseAttributesFromRestart
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonPnp
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsCorruptionHandling
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateNonresidentWithValue
 *     NtfsDefragFileInternal
 *     NtfsDeleteFile
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsDetermineUsbUasState
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsFillVcbVolumeGuid
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFixDataError
 *     NtfsFlushVolume
 *     NtfsGetDiskProperties
 *     NtfsInitializeDevice
 *     NtfsInitializeObjectIdIndex
 *     NtfsInitializeRemovableDevice
 *     NtfsInitializeUsnJournal
 *     NtfsInitializeVcb
 *     NtfsLockUnlockSystemFilePages
 *     NtfsLockVolumeInternal
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcbNonpaged
 *     NtfsPostProcessEncryptedCreate
 *     NtfsProcessException
 *     NtfsPushIndexRoot
 *     NtfsQueryDirectory
 *     NtfsQueryViewIndex
 *     NtfsReadFileRecord
 *     NtfsReduceMftZone
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveSupersededTarget
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestoreScbSnapshots
 *     NtfsSetAllocationInfo
 *     NtfsSetBootloaderAccessed
 *     NtfsSetCompression
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetExtendedDasdIo
 *     NtfsSetFileObject
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetSfioReservation
 *     NtfsSetSparse
 *     NtfsSetSupportedFeatures
 *     NtfsSetupUsnJournal
 *     NtfsSetVcbDirtyFlag
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsSetVcbTieringVolumeFlags
 *     NtfsStartLogFile
 *     NtfsTeardownFromLcb
 *     NtfsToggleTraceVolume
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateCcbsForLcbMove
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateScbFromMemory
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateVcbFromGptAttributes
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsVerifyVolumeRequest
 *     NtfsWriteRawEncrypted
 *     NtOfsSetForCryptoOffloadPresenceState
 *     NtOfsSetLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PushIndexRoot
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfIncrementBackupAttributeDependencies
 *     TxfIoCreateFile
 *     TxfMarkObjectAsClfsLog
 * Callees:
 *     <none>
 */

__int64 __fastcall SetFlagInterlocked(unsigned int *a1, unsigned int a2)
{
  if ( (a2 & *a1) == a2 )
  {
    return *a1;
  }
  _m_prefetchw(a1);
  return (unsigned int)_InterlockedOr((volatile signed __int32 *)a1, a2);
}
