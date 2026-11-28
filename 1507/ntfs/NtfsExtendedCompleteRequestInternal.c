/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000EA60
 * Callers:
 *     NtfsCancelOverflowRequest @ 0x1C0001530 (NtfsCancelOverflowRequest.c)
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsNonCachedIo @ 0x1C0009D00 (NtfsNonCachedIo.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000E5A0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001DF2C (NtfsAddToWorkqueInternal.c)
 *     NtfsCompleteReadRequest @ 0x1C00216A0 (NtfsCompleteReadRequest.c)
 *     NtfsPagingFileIo @ 0x1C0024B44 (NtfsPagingFileIo.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0024E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C003592C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsPerformHotFix @ 0x1C0035FF0 (NtfsPerformHotFix.c)
 *     NtfsSetInformationOplockComplete @ 0x1C0037A40 (NtfsSetInformationOplockComplete.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0037CB0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0037E80 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsRepairObjectId @ 0x1C003AD80 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C003C500 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C003C798 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C003E08C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C003F18C (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C0049910 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C00499D0 (NtfsCancelReadUsnJournal.c)
 *     NtfsAddToNewThread @ 0x1C004A6E4 (NtfsAddToNewThread.c)
 *     NtfsQueryFileLayout @ 0x1C008CDA8 (NtfsQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C008D698 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C008D988 (NtfsTryOpenFcb.c)
 *     NtfsDefragFile @ 0x1C008E1C4 (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C008E3E4 (NtfsDefragFileInternal.c)
 *     NtfsGetVolumeBitmap @ 0x1C0090300 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileRegions @ 0x1C0091034 (NtfsQueryFileRegions.c)
 *     NtfsIsVolumeDirty @ 0x1C0091DA0 (NtfsIsVolumeDirty.c)
 *     NtfsQueryStorageClasses @ 0x1C00920F8 (NtfsQueryStorageClasses.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsCommonDirectoryControl @ 0x1C009D930 (NtfsCommonDirectoryControl.c)
 *     NtfsNotifyChangeDirectory @ 0x1C009DA5C (NtfsNotifyChangeDirectory.c)
 *     NtfsPrefetchFile @ 0x1C009DDA0 (NtfsPrefetchFile.c)
 *     NtfsCommonSetInformation @ 0x1C009F590 (NtfsCommonSetInformation.c)
 *     NtfsOplockRequest @ 0x1C00BB404 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x1C00BB9BC (NtfsQueryUsnJournal.c)
 *     NtfsReadFileUsnData @ 0x1C00BBBC0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00BC288 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 *     NtOfsPostNewLength @ 0x1C00BD698 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 *     NtfsReadUsnJournal @ 0x1C00BE1F0 (NtfsReadUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C00BF23C (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonClose @ 0x1C00C8E30 (NtfsCommonClose.c)
 *     NtfsFsdClose @ 0x1C00C9DF0 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00CA600 (NtfsFsdCleanup.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBC50 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00CBEF0 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00D1120 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsFsdDeviceControl @ 0x1C00DA060 (NtfsFsdDeviceControl.c)
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 *     NtfsGetReparsePoint @ 0x1C00E48F0 (NtfsGetReparsePoint.c)
 *     NtfsSetSparse @ 0x1C00E7B34 (NtfsSetSparse.c)
 *     NtfsSetCompression @ 0x1C00E7D20 (NtfsSetCompression.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F0C6C (NtfsCommonVolumeOpen.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00F171C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F1C20 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00F58BC (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F95F0 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFspCloseInternal @ 0x1C00FAD2C (NtfsFspCloseInternal.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C00FDE48 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01006E4 (NtfsQueryAllocatedRanges.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01013BC (NtfsWriteUsnCloseRecord.c)
 *     NtfsDeleteObjectId @ 0x1C01019B4 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C0102054 (NtfsGetObjectId.c)
 *     NtfsCommonFileSystemControl @ 0x1C0102C3C (NtfsCommonFileSystemControl.c)
 *     NtfsGetVolumeData @ 0x1C0103DF8 (NtfsGetVolumeData.c)
 *     NtfsGetCompression @ 0x1C010465C (NtfsGetCompression.c)
 *     NtfsSpecialDispatch @ 0x1C0106600 (NtfsSpecialDispatch.c)
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C6F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0125B30 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0125D20 (NtfsCommonPnp.c)
 *     NtfsMarkHandle @ 0x1C0126518 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x1C0126D54 (NtfsCorruptionHandling.c)
 *     NtfsFileLevelTrim @ 0x1C0127F44 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C012ADD0 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C012B3B8 (NtfsQueryRetrievalPointers.c)
 *     NtfsSetBootloaderAccessed @ 0x1C012CCA8 (NtfsSetBootloaderAccessed.c)
 *     NtfsDeleteUsnJournal @ 0x1C012D3C8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetStatistics @ 0x1C012E9A8 (NtfsGetStatistics.c)
 *     NtfsCompleteMdl @ 0x1C0165F14 (NtfsCompleteMdl.c)
 *     NtfsCompleteCleanupRequest @ 0x1C0166630 (NtfsCompleteCleanupRequest.c)
 *     NtfsCompleteCreateRequest @ 0x1C01710F0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C0171F2C (NtfsCommonDeviceControl.c)
 *     NtfsReadFromPlex @ 0x1C0172788 (NtfsReadFromPlex.c)
 *     NtfsChangeVolumeSize @ 0x1C0176E64 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0178910 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C0178BC4 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0179024 (NtfsCreateUsnJournal.c)
 *     NtfsDeleteReparsePoint @ 0x1C017956C (NtfsDeleteReparsePoint.c)
 *     NtfsDismountVolume @ 0x1C017A384 (NtfsDismountVolume.c)
 *     NtfsEncryptionFsctl @ 0x1C017AAD0 (NtfsEncryptionFsctl.c)
 *     NtfsEnumerateUsnData @ 0x1C017B0FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C017B750 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C017BD88 (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C017BFF8 (NtfsGetMftRecord.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C017C6A4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsGetStatisticsEx @ 0x1C017C920 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C017CFF0 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C017D1AC (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsIsVolumeMounted @ 0x1C017D3EC (NtfsIsVolumeMounted.c)
 *     NtfsLockVolume @ 0x1C017D5A8 (NtfsLockVolume.c)
 *     NtfsLookupStreamFromCluster @ 0x1C017E35C (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C017E928 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C01802C4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01809A8 (NtfsQueryPersistentVolumeState.c)
 *     NtfsQueryRegionInfo @ 0x1C0180DA8 (NtfsQueryRegionInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 *     NtfsRepairCopies @ 0x1C01821F8 (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0183918 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0183BE0 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C01860A8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetEncryption @ 0x1C01861AC (NtfsSetEncryption.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0187C5C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0187D44 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     NtfsSetShortNameBehavior @ 0x1C018931C (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0189664 (NtfsSetZeroOnDeallocate.c)
 *     NtfsSparseOverAllocate @ 0x1C0189C18 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C018A3C4 (NtfsToggleTraceVolume.c)
 *     NtfsUnlockVolume @ 0x1C018A50C (NtfsUnlockVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C018A918 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C018B698 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C018C964 (NtfsWriteUsnReason.c)
 *     NtfsZeroRange @ 0x1C018CE9C (NtfsZeroRange.c)
 *     NtfsCommonLockControl @ 0x1C018EB00 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C018FF08 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C01901A0 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0190700 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01912C0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0191A14 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0191F7C (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C01948AC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0195288 (NtfsVerifyOwnerIndex.c)
 *     NtfsGlobalSdUpdate @ 0x1C0197860 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C01A09DC (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C01A77F0 (NtfsFsdShutdown.c)
 *     TxfFsctl @ 0x1C01B92B8 (TxfFsctl.c)
 *     TxfRollbackToSavepoint @ 0x1C01D5710 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C01D8E24 (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01D95B4 (TxfTransMgrPrepareCommit.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01E185C (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01E3E9C (NtfsCommonSetVolumeInfo.c)
 *     NtfsOplockComplete @ 0x1C01E4640 (NtfsOplockComplete.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C0002E54 (TxfProcessCancelList.c)
 *     NtfsTelemetryCollectPerfData @ 0x1C0009B70 (NtfsTelemetryCollectPerfData.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00252EC (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01045EC (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0113738 (TxfDereferenceTransaction.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C012DCE0 (TxfRemoveTxfFcbCleanupStruct.c)
 *     NtfsOnDiskFull @ 0x1C015B68C (NtfsOnDiskFull.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01B498C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, int a5)
{
  __int64 v5; // r13
  __int64 v8; // rdi
  __int64 v10; // rax
  void *v11; // rcx
  bool v12; // sf
  bool v13; // bp
  void *v14; // rcx
  _QWORD *v15; // rsi
  _QWORD *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rcx
  _QWORD *v23; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0LL;
  v8 = a2;
  if ( a1 )
  {
    if ( a2 && a3 == -1073741697 )
      NtfsOnDiskFull(a1, a2);
    if ( *(_DWORD *)(a1 + 20) )
      NtfsCommitCurrentTransaction(a1);
    v10 = *(_QWORD *)(a1 + 104);
    if ( a1 != v10 && *(int *)(v10 + 16) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 24) != 3 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1642647LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = a3;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 0x8000000u;
    }
    v11 = *(void **)(a1 + 384);
    if ( v11 )
    {
      v12 = a3 < 0;
      if ( !a3 )
        goto LABEL_10;
      TxfRestoreIsoSnapshots(v11);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v12 = a3 < 0;
LABEL_10:
    if ( !v12 && (unsigned __int8)(*(_BYTE *)(a1 + 24) - 3) <= 1u && (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
    {
      if ( v8 )
      {
        v20 = *(_QWORD *)(a1 + 64);
        if ( *(_QWORD *)(v20 + 8408) )
        {
          v21 = *(_QWORD *)(a1 + 168);
          if ( *(__int64 *)(v21 + 72) > 9 )
            NtfsTelemetryCollectPerfData(v20, v8, (unsigned int *)v21);
        }
      }
    }
    v13 = a5 != 0;
    if ( *(_QWORD *)(a1 + 376) )
      TxfProcessCancelList(a1, a5 == 0);
    v14 = *(void **)(a1 + 384);
    if ( v14 && !v13 )
    {
      TxfRestoreIsoSnapshots(v14);
      *(_QWORD *)(a1 + 384) = 0LL;
    }
    v15 = (_QWORD *)(a1 + 400);
    if ( *(_QWORD *)(a1 + 400) && (_QWORD *)*v15 != v15 )
      TxfProcessTxfFcbCleanupListInternal(a1, !v13, a4, 0LL);
    if ( v13 )
    {
      if ( !a4 )
      {
LABEL_23:
        NtfsCleanupIrpContext(a1, 1LL);
        goto LABEL_24;
      }
    }
    else if ( !a4 )
    {
LABEL_19:
      v17 = *(_QWORD *)(a1 + 384);
      if ( v17 )
      {
        TxfCleanupIsoSnapshots(v17, a2);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 360) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 360, a2);
      }
      goto LABEL_23;
    }
    v16 = (_QWORD *)*v15;
    if ( *v15 && v16 != v15 )
    {
      do
      {
        a2 = *((unsigned int *)v16 - 10);
        v22 = v16 - 7;
        v16 = (_QWORD *)*v16;
        v23 = v22;
        if ( (a2 & 0xF) == 5 )
        {
          *((_DWORD *)v22 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v22, &v23, 0LL);
        }
      }
      while ( v16 != v15 );
    }
    goto LABEL_19;
  }
LABEL_24:
  if ( v8 )
  {
    v18 = *(_QWORD *)(v8 + 184);
    v19 = *(_QWORD *)(v18 + 48);
    if ( v19 )
      v5 = *(_QWORD *)(v19 + 24);
    *(_DWORD *)(v8 + 48) = a3;
    if ( (unsigned __int8)(*(_BYTE *)v18 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 168) + 4LL) & 4) != 0
      && IoIsOperationSynchronous((PIRP)v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *(_BYTE *)v18 == 3 && a3 == -1073741670 && (*(_DWORD *)(v8 + 16) & 2) != 0 )
      ++NtfsFailedPagingReads;
    IofCompleteRequest((PIRP)v8, 1);
  }
}
