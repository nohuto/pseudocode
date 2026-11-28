/*
 * XREFs of NtfsReleaseVcb @ 0x14000CFB0
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x14000D8E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsPreRequestProcessingExtend @ 0x140019110 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140036040 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003AF54 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003B2AC (NtfsGetRepairState.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140045244 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004D400 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x14004F700 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x140053B20 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1400563F0 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1400C32E8 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsCorruptionWorker @ 0x1400C9D80 (NtfsCorruptionWorker.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CC86C (NtfsUpdateSmartTrimState.c)
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsLockVolumeInternal @ 0x1400D552C (NtfsLockVolumeInternal.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsUnlockVolumeInternal @ 0x1400DD150 (NtfsUnlockVolumeInternal.c)
 *     NtfsCleanLogFileMetadata @ 0x1400DFD9C (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairObjectId @ 0x1400E40D0 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E5634 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E5DEC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E6340 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400E6CE0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1400E7AB0 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400E86CC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400E8B10 (NtfsVerifyOwnerIndex.c)
 *     NtfsSendSdsCompactionEvent @ 0x1400E9E90 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1400EFACC (NtfsRepairItem.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1400FF0A8 (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x140102E98 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x1401030F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010408C (TxfResetRm.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14010ADA8 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x14010BC44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x14010D13C (TxfRedoCreateBackupFile.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1401145DC (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsPostRestartUsnJournal @ 0x140115010 (NtfsPostRestartUsnJournal.c)
 *     NtfsRestartUsnJournalPriv @ 0x14011531C (NtfsRestartUsnJournalPriv.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140115A40 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140122420 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonQueryInformation @ 0x140124670 (NtfsCommonQueryInformation.c)
 *     NtfsCommonSetInformation @ 0x1401281E0 (NtfsCommonSetInformation.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 *     NtfsIterateMft @ 0x14014D570 (NtfsIterateMft.c)
 *     NtfsCommonClose @ 0x140167CB0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x140179C1C (NtfsFlushVolume.c)
 *     NtfsCommonSetSecurityInfo @ 0x140181030 (NtfsCommonSetSecurityInfo.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14018CDE0 (TxfTransCleanupTxfWriterInformation.c)
 *     NtfsNotifyChangeDirectory @ 0x14019E660 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonVolumeOpen @ 0x1401A4890 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1401BD1F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsForEachVcb @ 0x1401BDD70 (NtfsForEachVcb.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401BFDD0 (NtfsFillVcbVolumeGuid.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1401C09B0 (NtfsQueryVolumeCorruptionState.c)
 *     TxfIoCreateFile @ 0x1401C0B60 (TxfIoCreateFile.c)
 *     NtfsCheckpointVolume @ 0x1401C23B0 (NtfsCheckpointVolume.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1401D00D4 (NtfsTrimUsnJournal.c)
 *     TxfInitializeVolume @ 0x1401D8D9C (TxfInitializeVolume.c)
 *     TxfStartRm @ 0x1401E20EC (TxfStartRm.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfRedoAddTxfFileId @ 0x1401ECBC4 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401ED3F0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1401EE308 (TxfRedoUndoFileRename.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EF168 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401EFA98 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x14020A5E8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsQueryUsnJournal @ 0x140217760 (NtfsQueryUsnJournal.c)
 *     NtfsCommonDeviceControl @ 0x14021D4A0 (NtfsCommonDeviceControl.c)
 *     TxfShutdownVolumeNoRaise @ 0x14021FF58 (TxfShutdownVolumeNoRaise.c)
 *     TxfShutdownVolume @ 0x140220150 (TxfShutdownVolume.c)
 *     NtfsDefragFileInternal @ 0x1402204A0 (NtfsDefragFileInternal.c)
 *     NtfsReleaseAllFiles @ 0x1402240FC (NtfsReleaseAllFiles.c)
 *     NtfsGetVolumeData @ 0x140224F28 (NtfsGetVolumeData.c)
 *     NtfsScanBitmapEventWorker @ 0x140229870 (NtfsScanBitmapEventWorker.c)
 *     NtfsVolumeDasdIo @ 0x14022C090 (NtfsVolumeDasdIo.c)
 *     NtfsShutdownVolume @ 0x14022D14C (NtfsShutdownVolume.c)
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsTelemetryVolumeInfo @ 0x14023A4AC (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x14023BCF4 (NtfsGetAllocatedClustersCount.c)
 *     TxfMakeRmLive @ 0x14023C3C0 (TxfMakeRmLive.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140245380 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     TxfFsctlTransactionActive @ 0x140247F1C (TxfFsctlTransactionActive.c)
 *     NtfsCommonPnp @ 0x1402491D4 (NtfsCommonPnp.c)
 *     NtfsIsVolumeMounted @ 0x14024A854 (NtfsIsVolumeMounted.c)
 *     NtfsQueryPersistentVolumeState @ 0x14024B488 (NtfsQueryPersistentVolumeState.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1402588E0 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsGetRetrievalPointerBase @ 0x140258A64 (NtfsGetRetrievalPointerBase.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1402596F4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsOplockPrePostIrp @ 0x14025EC80 (NtfsOplockPrePostIrp.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x140261400 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 *     TxfFsctlQueryRmInformation @ 0x14026B12C (TxfFsctlQueryRmInformation.c)
 *     TxfRedoCreateNewFile @ 0x140270DBC (TxfRedoCreateNewFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsDismountVolume @ 0x140275780 (NtfsDismountVolume.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     TxfScavengeTxfIds @ 0x14027BE90 (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileLayout @ 0x14027E3A0 (NtfsQueryFileLayout.c)
 *     NtfsFindFilesOwnedBySid @ 0x14027F0CC (NtfsFindFilesOwnedBySid.c)
 *     NtfsLockVolume @ 0x14027FDF4 (NtfsLockVolume.c)
 *     NtfsCreateUsnJournal @ 0x1402805BC (NtfsCreateUsnJournal.c)
 *     NtfsGetRetrievalPointers @ 0x140281778 (NtfsGetRetrievalPointers.c)
 *     NtfsScrubData @ 0x140285608 (NtfsScrubData.c)
 *     NtfsLookupStreamFromCluster @ 0x1402881EC (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1402888B8 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryVolumeNumaInfo @ 0x140288B9C (NtfsQueryVolumeNumaInfo.c)
 *     NtfsSetPersistentVolumeState @ 0x14028BEC0 (NtfsSetPersistentVolumeState.c)
 *     NtfsGetBootAreaInfo @ 0x14028D0B4 (NtfsGetBootAreaInfo.c)
 *     NtfsSetShortNameBehavior @ 0x140290318 (NtfsSetShortNameBehavior.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1402A418C (TxfDoModifySecurityWork.c)
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer @ 0x14004D790 (McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1401C08D8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  ULONGLONG UnbiasedInterruptTime; // rax
  int v5; // r8d
  __int64 v6; // rcx
  int v7; // ebp
  ULONGLONG v8; // r12
  __int64 v9; // rax
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r8
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPROCESS *ThreadProcess; // rdi
  const WCHAR *v18; // rdx
  const WCHAR *v19; // rax
  int v20; // ecx
  const WCHAR *v21; // rax
  const WCHAR *v22; // rcx
  const WCHAR *v23; // rcx
  const WCHAR *v24; // rcx
  const WCHAR *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // [rsp+F0h] [rbp-78h]
  __int64 v29; // [rsp+F8h] [rbp-70h]
  __int64 v30; // [rsp+100h] [rbp-68h]
  __int64 v31; // [rsp+108h] [rbp-60h]
  __int64 v32; // [rsp+110h] [rbp-58h]
  _UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-48h] BYREF
  int v34; // [rsp+178h] [rbp+10h]
  char v35; // [rsp+180h] [rbp+18h] BYREF
  int v36; // [rsp+188h] [rbp+20h]

  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2272);
    LOBYTE(v7) = 0;
    ++*(_DWORD *)(a2 + 2280);
    v8 = UnbiasedInterruptTime;
    v9 = *(_QWORD *)(a2 + 2288);
    v10 = v8 - v6;
    *(_QWORD *)(a2 + 2272) = 0LL;
    v11 = v6 - *(_QWORD *)(a2 + 2264);
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v9 <= v11 )
      v9 = v11;
    *(_QWORD *)(a2 + 2296) += v11;
    *(_QWORD *)(a2 + 2288) = v9;
    v12 = v10 + v11;
    v13 = *(_QWORD *)(a2 + 2304);
    if ( v13 <= v10 )
      v13 = v10;
    *(_QWORD *)(a2 + 2312) += v10;
    *(_QWORD *)(a2 + 2304) = v13;
    v14 = *(_QWORD *)(a2 + 2320);
    if ( v14 <= v12 )
      v14 = v10 + v11;
    *(_QWORD *)(a2 + 2320) = v14;
    if ( v12 > 300000000 )
    {
      v35 = 0;
      LOBYTE(v5) = 1;
      UnicodeString = 0LL;
      NtfsRepairGetVolumeId(0, a2, v5, (unsigned int)&UnicodeString, (__int64)&v35);
      v15 = *(_QWORD *)(a1 + 112);
      if ( v15 )
        CurrentThread = *(struct _KTHREAD **)(v15 + 152);
      else
        CurrentThread = KeGetCurrentThread();
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        PsGetProcessId(ThreadProcess);
        PsGetProcessImageFileName(ThreadProcess);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        v18 = &word_140066E08;
        v19 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
          v19 = *(const WCHAR **)(a2 + 6736);
        v20 = *(_DWORD *)(a2 + 6660);
        v28 = (__int64)v19;
        v34 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v21 = *(const WCHAR **)(a2 + 6720);
        if ( (unsigned int)(v20 - 1) > 0x13 )
          v20 = 0;
        v36 = v20;
        v22 = &word_140066E08;
        if ( v21 )
          v22 = v21;
        v29 = (__int64)v22;
        v23 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
          v23 = *(const WCHAR **)(a2 + 6704);
        v30 = (__int64)v23;
        v24 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
          v24 = *(const WCHAR **)(a2 + 6688);
        v31 = (__int64)v24;
        v25 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
          v25 = *(const WCHAR **)(a2 + 6672);
        v32 = (__int64)v25;
        if ( *(_QWORD *)(a2 + 7864) )
          v18 = *(const WCHAR **)(a2 + 7864);
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
        {
          v26 = *(_QWORD *)(a2 + 248);
          if ( v26 )
          {
            v27 = *(_QWORD *)(v26 + 16);
            if ( v27 )
              v7 = (*(_DWORD *)(v27 + 48) >> 8) & 1;
          }
        }
        McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer(
          a2 + 7808,
          v11 / 10000,
          v10 / 10000,
          a2 + 7824,
          a2 + 8528,
          (__int64)UnicodeString.Buffer,
          v7,
          (__int64)v18,
          v32,
          v31,
          v30,
          v29,
          v36,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v34,
          v28);
      }
      if ( v35 )
        RtlFreeUnicodeString(&UnicodeString);
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
}
