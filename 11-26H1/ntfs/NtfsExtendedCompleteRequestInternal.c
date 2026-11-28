/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x140004D80
 * Callers:
 *     NtfsAddToNewThread @ 0x140001F1C (NtfsAddToNewThread.c)
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1400076A0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAddToWorkqueInternal @ 0x140008D70 (NtfsAddToWorkqueInternal.c)
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x14000D200 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsCommonWriteOnNewStack @ 0x140016A1C (NtfsCommonWriteOnNewStack.c)
 *     NtfsPagingFileIo @ 0x140016E90 (NtfsPagingFileIo.c)
 *     NtfsFsdWrite @ 0x140017F10 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140018A80 (NtfsFsdRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsFspDispatch @ 0x1400259E0 (NtfsFspDispatch.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsCommonReadOnNewStack @ 0x1400351EC (NtfsCommonReadOnNewStack.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140037208 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003AF54 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003B2AC (NtfsGetRepairState.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x140049CE0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x140049F20 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsCancelDeleteUsnJournal @ 0x140055410 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1400554F0 (NtfsCancelReadUsnJournal.c)
 *     NtfsCancelOverflowRequest @ 0x140056230 (NtfsCancelOverflowRequest.c)
 *     NtfsSetBootloaderAccessed @ 0x1400B8008 (NtfsSetBootloaderAccessed.c)
 *     NtfsSetExtendedDasdIo @ 0x1400B81D0 (NtfsSetExtendedDasdIo.c)
 *     NtfsSetBreakOnCorrupt @ 0x1400B83A8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1400B84D0 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsToggleTraceVolume @ 0x1400B8E3C (NtfsToggleTraceVolume.c)
 *     NtfsFsdShutdown @ 0x1400B98F0 (NtfsFsdShutdown.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D4938 (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1400D5294 (NtfsGlobalCorruptionHandling.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E17F0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400E86CC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfRollbackToSavepoint @ 0x140111948 (TxfRollbackToSavepoint.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1401155B0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQuerySecurityInfo @ 0x140122CE0 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFsdDispatchSwitch @ 0x140123FA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x14014D9D0 (NtfsTryOpenFcb.c)
 *     NtfsNonCachedIo @ 0x1401595D0 (NtfsNonCachedIo.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsFspCloseInternal @ 0x1401665A0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x140166EA0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsPerformDismountOnVcb @ 0x140178774 (NtfsPerformDismountOnVcb.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsGetObjectId @ 0x140189268 (NtfsGetObjectId.c)
 *     NtfsNotifyChangeDirectory @ 0x14019E660 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryViewIndex @ 0x14019EAEC (NtfsQueryViewIndex.c)
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCompleteCreateRequest @ 0x1401A3ED0 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonCreateOnNewStack @ 0x1401A4040 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCommonQueryOpen @ 0x1401A43D0 (NtfsCommonQueryOpen.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1401C7814 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsFsdCleanup @ 0x1401C79C0 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsEncryptionFsctl @ 0x1401D09F4 (NtfsEncryptionFsctl.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsCompleteCleanupRequest @ 0x1401D5550 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 *     NtOfsPostNewLength @ 0x140202810 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x14020F360 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsFsdFlushBuffers @ 0x1402146A0 (NtfsFsdFlushBuffers.c)
 *     NtfsOplockRequest @ 0x140214C24 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x140217760 (NtfsQueryUsnJournal.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsFsdDeviceControl @ 0x14021D200 (NtfsFsdDeviceControl.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     NtfsQueryFileRegions @ 0x14021E860 (NtfsQueryFileRegions.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 *     NtfsGetVolumeData @ 0x140224F28 (NtfsGetVolumeData.c)
 *     NtfsCompleteMdl @ 0x140225604 (NtfsCompleteMdl.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsCommonLockControl @ 0x1402270F8 (NtfsCommonLockControl.c)
 *     NtfsDefragFile @ 0x1402285CC (NtfsDefragFile.c)
 *     NtfsDeleteObjectId @ 0x14022C8A0 (NtfsDeleteObjectId.c)
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     NtfsGetCompression @ 0x14023172C (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x140236AC0 (NtfsIsVolumeDirty.c)
 *     NtfsQueryRetrievalPointers @ 0x1402372A4 (NtfsQueryRetrievalPointers.c)
 *     NtfsZeroRange @ 0x140237C94 (NtfsZeroRange.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14023A3E0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 *     NtfsFsdPnp @ 0x140248FA0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsCommonDispatchOnNewStack @ 0x14024A638 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x14024A854 (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x14024AA88 (NtfsQueryStorageReserve.c)
 *     NtfsQueryPersistentVolumeState @ 0x14024B488 (NtfsQueryPersistentVolumeState.c)
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 *     NtfsSendFileTypeNotification @ 0x1402533A8 (NtfsSendFileTypeNotification.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsReadFileUsnData @ 0x140254F64 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointerBase @ 0x140258A64 (NtfsGetRetrievalPointerBase.c)
 *     NtfsOplockComplete @ 0x140258FD0 (NtfsOplockComplete.c)
 *     TxfTransMgrPrepareCommit @ 0x14025A234 (TxfTransMgrPrepareCommit.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x140263398 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetStatistics @ 0x14026635C (NtfsGetStatistics.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     TxfTransMgrAbort @ 0x140269E34 (TxfTransMgrAbort.c)
 *     NtfsSetInformationOplockComplete @ 0x14026B060 (NtfsSetInformationOplockComplete.c)
 *     NtfsWriteUsnCloseRecord @ 0x14026D1C8 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryBadRanges @ 0x14026EC0C (NtfsQueryBadRanges.c)
 *     NtfsCheckForSection @ 0x14026FA9C (NtfsCheckForSection.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1402714FC (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetObjectId @ 0x140275360 (NtfsSetObjectId.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsReadRawEncrypted @ 0x140277284 (NtfsReadRawEncrypted.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryFileMetadataOptimization @ 0x14027F8BC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsFileLevelTrim @ 0x140282088 (NtfsFileLevelTrim.c)
 *     NtfsQueryCachedRuns @ 0x14028397C (NtfsQueryCachedRuns.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x140284138 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsReadFromPlex @ 0x14028456C (NtfsReadFromPlex.c)
 *     NtfsQueryDirectAccessExtents @ 0x14028509C (NtfsQueryDirectAccessExtents.c)
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x140286C28 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x14028773C (NtfsQueryStorageClasses.c)
 *     NtfsSparseOverAllocate @ 0x140287CB8 (NtfsSparseOverAllocate.c)
 *     NtfsLookupStreamFromCluster @ 0x1402881EC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1402888B8 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryVolumeNumaInfo @ 0x140288B9C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsEnumerateUsnData @ 0x140289958 (NtfsEnumerateUsnData.c)
 *     NtfsUnlockVolume @ 0x140289F54 (NtfsUnlockVolume.c)
 *     NtfsQueryAllocatedRanges @ 0x14028B0C8 (NtfsQueryAllocatedRanges.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x14028C690 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsGetBootAreaInfo @ 0x14028D0B4 (NtfsGetBootAreaInfo.c)
 *     NtfsCleanVolumeMetadata @ 0x14028DED8 (NtfsCleanVolumeMetadata.c)
 *     NtfsGetStatisticsEx @ 0x14028E6D0 (NtfsGetStatisticsEx.c)
 *     NtfsWriteUsnReason @ 0x14028EDA0 (NtfsWriteUsnReason.c)
 *     NtfsSetShortNameBehavior @ 0x140290318 (NtfsSetShortNameBehavior.c)
 *     NtfsCommonSetEa @ 0x1402975D0 (NtfsCommonSetEa.c)
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1400020C0 (TxfProcessCancelList.c)
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectBasicData @ 0x140006580 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x140006A40 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0qdppd_EtwWriteTransfer @ 0x140040888 (McTemplateU0qdppd_EtwWriteTransfer.c)
 *     NtfsOnFsLimitation @ 0x1400BC7E8 (NtfsOnFsLimitation.c)
 *     NtfsCommitCurrentTransaction @ 0x14016A3A0 (NtfsCommitCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1401916D8 (TxfDereferenceTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x140245930 (TxfCleanupIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x140245A34 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x140245D54 (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x140245F5C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfRestoreIsoSnapshots @ 0x14028F2CC (TxfRestoreIsoSnapshots.c)
 *     NtfsOnDiskFull @ 0x140292B48 (NtfsOnDiskFull.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, int a3, unsigned __int8 a4, int a5)
{
  __int64 v5; // rdi
  unsigned int v7; // r12d
  int v8; // r13d
  _IRP *v9; // rsi
  unsigned __int8 *v11; // rbp
  __int64 v12; // r15
  int v13; // ecx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // r12d
  void *v20; // rcx
  _QWORD **v21; // r15
  _QWORD *v22; // r13
  _QWORD *v23; // r14
  _IRP *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rax
  void *v27; // rdx
  int v28; // ecx
  int v29; // ecx
  __int64 v30; // r8
  void *v31; // rcx
  unsigned __int8 v32; // si
  _QWORD *v33; // rax
  _QWORD *v34; // [rsp+40h] [rbp-58h] BYREF
  __int64 v35; // [rsp+48h] [rbp-50h]
  __int64 v36; // [rsp+50h] [rbp-48h]
  __int64 v37; // [rsp+58h] [rbp-40h]
  int v38; // [rsp+A0h] [rbp+8h]
  _IRP *v39; // [rsp+A8h] [rbp+10h] BYREF
  int v40; // [rsp+B0h] [rbp+18h]

  v40 = a3;
  v39 = (_IRP *)a2;
  v5 = 0LL;
  v35 = 0LL;
  v7 = 31;
  v38 = 31;
  v8 = a3;
  v36 = 0LL;
  v9 = (_IRP *)a2;
  v37 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v11 = *(unsigned __int8 **)(a2 + 184);
    v13 = *v11;
    if ( (_BYTE)v13 && ((_BYTE)v13 != 13 || *((_DWORD *)v11 + 6) != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000LL) != 0 )
        goto LABEL_8;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v27 = &ntfsdata_c5002;
      goto LABEL_54;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000LL) != 0 )
      goto LABEL_8;
    if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000) != 0 )
    {
      v27 = &ntfsdata_c4990;
LABEL_54:
      McTemplateU0qdppd_EtwWriteTransfer(v13, (_DWORD)v27, *v11, v11[1], (char)v9, a1, a3);
    }
  }
LABEL_7:
  if ( !a1 )
    goto LABEL_35;
LABEL_8:
  v14 = *(_DWORD **)(a1 + 488);
  if ( v14 )
  {
    a2 = (unsigned int)(*v14 - 1);
    if ( *v14 == 1 )
    {
      if ( v9 )
        NtfsOnDiskFull(a1, a2);
    }
    else if ( *v14 == 2 )
    {
      NtfsOnFsLimitation(a1);
    }
    v31 = *(void **)(a1 + 488);
    if ( v31 )
    {
      ExFreePoolWithTag(v31, 0);
      *(_QWORD *)(a1 + 488) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 28) )
    NtfsCommitCurrentTransaction(a1);
  v15 = *(_QWORD *)(a1 + 144);
  if ( a1 != v15 && *(int *)(v15 + 24) >= 0 && v8 < 0 && *(_BYTE *)(a1 + 32) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v8, 1643490LL);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 24LL) = v8;
    *(_DWORD *)(*(_QWORD *)(a1 + 144) + 4LL) |= 0x8000000u;
  }
  v16 = *(void **)(a1 + 424);
  if ( v16 && v8 )
  {
    TxfRestoreIsoSnapshots(v16);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  if ( v9 )
  {
    v17 = *(_QWORD *)(a1 + 104);
    if ( v17 )
    {
      if ( v8 >= 0 && *(_BYTE *)(v17 + 10496) )
      {
        v18 = *(unsigned __int8 *)(a1 + 32);
        if ( v18 == 2 )
        {
LABEL_18:
          v36 = *(_QWORD *)(a1 + 512);
          v38 = *(_DWORD *)(a1 + 504);
          v35 = *(_QWORD *)(a1 + 496);
          v37 = *(_QWORD *)(a1 + 104);
          *(_QWORD *)(a1 + 496) = 21LL;
          goto LABEL_19;
        }
        if ( *(_BYTE *)(a1 + 32) )
        {
          v28 = v18 - 3;
          if ( v28 && (v29 = v28 - 1) != 0 )
          {
            if ( v29 == 14 )
              goto LABEL_18;
          }
          else if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 )
          {
            v30 = *(_QWORD *)(a1 + 208);
            if ( *(__int64 *)(v30 + 80) > 23 )
              NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 104), v9, v30);
          }
        }
        else if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
        {
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  v19 = a5;
  if ( *(_QWORD *)(a1 + 416) )
  {
    LOBYTE(a2) = a5 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v20 = *(void **)(a1 + 424);
  if ( v20 && !v19 )
  {
    TxfRestoreIsoSnapshots(v20);
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  v21 = (_QWORD **)(a1 + 440);
  v22 = *(_QWORD **)(a1 + 440);
  if ( v22 && v22 != v21 )
  {
    v32 = 1;
    if ( v19 )
      v32 = a4;
    do
    {
      v33 = v22 - 7;
      v22 = (_QWORD *)*v22;
      v34 = v33;
      if ( (v33[2] & 0xF) != 5 )
      {
        if ( v19 )
          TxfApplyChangesToTxfFcb(v20, &v34, v32);
        else
          TxfUndoChangesToTxfFcb(a1, &v34, v32);
      }
    }
    while ( v22 != v21 );
    v9 = v39;
  }
  if ( !v19 )
  {
    if ( !a4 )
    {
LABEL_30:
      v25 = *(void **)(a1 + 424);
      if ( v25 )
      {
        TxfCleanupIsoSnapshots(v25);
        *(_QWORD *)(a1 + 424) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 400) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 400, a2);
      }
      goto LABEL_34;
    }
LABEL_25:
    v23 = *v21;
    if ( *v21 && v23 != v21 )
    {
      do
      {
        a2 = *((unsigned int *)v23 - 10);
        v24 = (_IRP *)(v23 - 7);
        v23 = (_QWORD *)*v23;
        v39 = v24;
        if ( (a2 & 0xF) == 5 )
        {
          *((_DWORD *)v24 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v24, &v39, 0LL);
        }
      }
      while ( v23 != v21 );
    }
    goto LABEL_30;
  }
  if ( a4 )
    goto LABEL_25;
LABEL_34:
  NtfsCleanupIrpContext(a1, 1LL);
  v12 = v35;
  v8 = v40;
  v7 = v38;
LABEL_35:
  if ( v9 )
  {
    v26 = *((_QWORD *)v11 + 6);
    if ( v26 )
      v5 = *(_QWORD *)(v26 + 24);
    *((_DWORD *)v9 + 12) = v8;
    if ( (*v11 == 3 || *v11 == 4)
      && v8 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 184) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v9) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v11 == 3 && v8 == -1073741670 && (*((_DWORD *)v9 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    if ( v12 > 23 )
      NtfsIoPerfCollectBasicData(v37, v9, v36, v7, v12);
    IofCompleteRequest(v9, 1);
  }
}
