/*
 * XREFs of NtfsDecodeFileObject @ 0x1C00150E4
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsDefragFile @ 0x1C008E1C4 (NtfsDefragFile.c)
 *     NtfsQueryStorageClasses @ 0x1C00920F8 (NtfsQueryStorageClasses.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsFindTargetElements @ 0x1C00EE17C (NtfsFindTargetElements.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F171C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsDeleteObjectId @ 0x1C01019B4 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C0102054 (NtfsGetObjectId.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C010465C (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsSendFileTypeNotification @ 0x1C012ADD0 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     TxfCleanTxfDir @ 0x1C012B674 (TxfCleanTxfDir.c)
 *     NtfsSetBootloaderAccessed @ 0x1C012CCA8 (NtfsSetBootloaderAccessed.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetStatistics @ 0x1C012E9A8 (NtfsGetStatistics.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0178BC4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C017C920 (NtfsGetStatisticsEx.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsIsVolumeMounted @ 0x1C017D3EC (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C017E928 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C0180DA8 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01860A8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0187C5C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetShortNameBehavior @ 0x1C018931C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C0189C18 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C018A3C4 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C018A50C (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     NtfsZeroRange @ 0x1C018CE9C (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C018FF08 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01901A0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 *     TxfRedoCreateAttr @ 0x1C01CEC04 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01D1198 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C01D1774 (TxfRedoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1C01DBC44 (TxfUndoCreateAttr.c)
 *     TxfUndoRenameStream @ 0x1C01DE3FC (TxfUndoRenameStream.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDecodeFileObject(int a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6, char a7)
{
  __int64 v7; // rax
  int v9; // ecx

  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)a5 = v7;
  if ( v7 )
  {
    *(_QWORD *)a3 = *(_QWORD *)(v7 + 176);
    *(_QWORD *)a6 = *(_QWORD *)(a2 + 32);
    *a4 = *(_QWORD *)(*(_QWORD *)a5 + 168LL);
    if ( a7 )
    {
      v9 = *(_DWORD *)(*(_QWORD *)a3 + 4LL);
      if ( (v9 & 1) == 0 && (!*(_QWORD *)a6 || *(_BYTE *)(*(_QWORD *)a6 + 88LL) != 4 || (v9 & 2) == 0) )
      {
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
        __debugbreak();
      }
    }
    if ( *(_QWORD *)a6 )
      return *(unsigned __int8 *)(*(_QWORD *)a6 + 88LL);
    else
      return 5LL;
  }
  else
  {
    *(_QWORD *)a6 = 0LL;
    return 1LL;
  }
}
