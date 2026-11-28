/*
 * XREFs of NtfsAcquireSharedFcb @ 0x1C0006AD0
 * Callers:
 *     NtfsLookupAllocation @ 0x1C000BAA4 (NtfsLookupAllocation.c)
 *     NtfsPrepareComplexBuffers @ 0x1C0013214 (NtfsPrepareComplexBuffers.c)
 *     NtfsReserveClusters @ 0x1C001A478 (NtfsReserveClusters.c)
 *     NtfsVolumeDasdIo @ 0x1C0037338 (NtfsVolumeDasdIo.c)
 *     TxfClearDir @ 0x1C0044588 (TxfClearDir.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileRegions @ 0x1C0091034 (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsFastLock @ 0x1C009E9B0 (NtfsFastLock.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOplockRequest @ 0x1C00BB404 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00BB9BC (NtfsQueryUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00BBBC0 (NtfsReadFileUsnData.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsGetAttributeListSize @ 0x1C00DDD18 (NtfsGetAttributeListSize.c)
 *     NtfsGetObjectIdInternal @ 0x1C00F1ACC (NtfsGetObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F39CC (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtOfsReadRecords @ 0x1C00F3F40 (NtOfsReadRecords.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGetCompression @ 0x1C010465C (NtfsGetCompression.c)
 *     NtfsInitializeSecurity @ 0x1C01075F8 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1C0107BDC (NtOfsFindLastRecord.c)
 *     NtfsGetOwnerId @ 0x1C0107EE8 (NtfsGetOwnerId.c)
 *     TxfMakeRmLive @ 0x1C0112AA8 (TxfMakeRmLive.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x1C0112FC0 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     TxfScanForHighestTxfFileId @ 0x1C01133B4 (TxfScanForHighestTxfFileId.c)
 *     TxfStartRm @ 0x1C0117AD8 (TxfStartRm.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     TxfScavengeTxfIds @ 0x1C0127294 (TxfScavengeTxfIds.c)
 *     TxfEnumerateTxfDir @ 0x1C0127D24 (TxfEnumerateTxfDir.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsCorruptLogPeekRecord @ 0x1C0166E24 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupObjectId @ 0x1C01711B0 (NtfsLookupObjectId.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsSparseOverAllocate @ 0x1C0189C18 (NtfsSparseOverAllocate.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C018E2C0 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsGetRemainingQuota @ 0x1C0192C08 (NtfsGetRemainingQuota.c)
 *     NtfsAcquireAllFiles @ 0x1C0195750 (NtfsAcquireAllFiles.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1C01A68B8 (NtfsVerifyAndFixSecurityId.c)
 *     TxfCreateTxfVscb @ 0x1C01ADB18 (TxfCreateTxfVscb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01B2FF8 (TxfPrepareFileForTxfLogging.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01B9DF0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01BA054 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01BBF84 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01BC9F8 (TxfFsctlReadBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x1C01BEB64 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1C01BF288 (TxfOpenFileCheckIdNoncached.c)
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C01CF2E4 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // ebp
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
LABEL_15:
    v10 = 0;
    goto LABEL_5;
  }
  if ( (a4 & 4) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      v10 = 1;
      goto LABEL_5;
    }
    goto LABEL_15;
  }
  v10 = 1;
LABEL_5:
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 168);
  if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 96) + 64LL), v10) )
  {
    if ( v9 )
      return 0;
LABEL_17:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 1902305LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 1902307LL);
    NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902307LL);
    __debugbreak();
  }
  if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 496) & 0x40) != 0) )
  {
    if ( *(_WORD *)a2 == 1794 )
      v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 96) + 64LL);
    else
      v13 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v13);
    v8 = -1073741533;
    goto LABEL_17;
  }
  if ( *(_QWORD *)(a2 + 72) )
    ++*(_WORD *)(a2 + 32);
  return 1;
}
