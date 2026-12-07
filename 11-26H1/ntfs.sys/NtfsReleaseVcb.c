/*
 * XREFs of NtfsReleaseVcb
 * Callers:
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireSharedVcbMounted
 *     NtfsBuildNormalizedName2
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupOplockPrePostIrp
 *     NtfsCleanUsnJournalMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEventLogCorruption
 *     NtfsFillVcbVolumeGuid
 *     NtfsFindFilesOwnedBySid
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetMftRecord
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsInitiateRepair
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsNotifyChangeDirectory
 *     NtfsOplockPrePostIrp
 *     NtfsPerformHotFix
 *     NtfsPostRestartUsnJournal
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsReleaseAllFiles
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsRestartUsnJournalPriv
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanBitmapEventWorker
 *     NtfsScanEntireBitmap
 *     NtfsScrubData
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetEncryption
 *     NtfsSetPersistentVolumeState
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsShuffleFile
 *     NtfsShutdownVolume
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWaitForRepair
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlTransactionActive
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfStartRm
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoAddTxfFileId
 *     TxfUndoMoveAttr
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer
 *     NtfsRepairGetVolumeId
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v5; // rcx
  int v6; // ebp
  ULONGLONG v7; // r12
  __int64 v8; // rax
  __int64 v9; // r12
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  char v14; // r13
  int v15; // r14d
  __int64 v16; // r8
  _KTHREAD *CurrentThread; // rcx
  char v18; // di
  _KPROCESS *ThreadProcess; // rdi
  __int64 ProcessImageFileName; // rax
  __int64 v21; // rdx
  const wchar_t *v22; // rdx
  const WCHAR *v23; // rax
  int v24; // ecx
  const WCHAR *v25; // rax
  const WCHAR *v26; // rcx
  const WCHAR *v27; // rcx
  const WCHAR *v28; // rcx
  const WCHAR *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // [rsp+88h] [rbp-E0h]
  int v33; // [rsp+B8h] [rbp-B0h]
  const char *v34; // [rsp+E0h] [rbp-88h]
  char ProcessId; // [rsp+E8h] [rbp-80h]
  const wchar_t *v36; // [rsp+F0h] [rbp-78h]
  const wchar_t *v37; // [rsp+F8h] [rbp-70h]
  const wchar_t *v38; // [rsp+100h] [rbp-68h]
  const wchar_t *v39; // [rsp+108h] [rbp-60h]
  const wchar_t *v40; // [rsp+110h] [rbp-58h]
  UNICODE_STRING UnicodeString; // [rsp+120h] [rbp-48h] BYREF
  char v42; // [rsp+178h] [rbp+10h]
  int v43; // [rsp+178h] [rbp+10h]
  char v44; // [rsp+180h] [rbp+18h] BYREF
  int v45; // [rsp+188h] [rbp+20h]

  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160))
    && ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v5 = *(_QWORD *)(a2 + 2272);
    LOBYTE(v6) = 0;
    ++*(_DWORD *)(a2 + 2280);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2288);
    v9 = v7 - v5;
    *(_QWORD *)(a2 + 2272) = 0LL;
    v10 = v5 - *(_QWORD *)(a2 + 2264);
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v8 <= v10 )
    {
      v8 = v10;
    }
    *(_QWORD *)(a2 + 2296) += v10;
    *(_QWORD *)(a2 + 2288) = v8;
    v11 = v9 + v10;
    v12 = *(_QWORD *)(a2 + 2304);
    if ( v12 <= v9 )
    {
      v12 = v9;
    }
    *(_QWORD *)(a2 + 2312) += v9;
    *(_QWORD *)(a2 + 2304) = v12;
    v13 = *(_QWORD *)(a2 + 2320);
    if ( v13 <= v11 )
    {
      v13 = v9 + v10;
    }
    *(_QWORD *)(a2 + 2320) = v13;
    if ( v11 > 300000000 )
    {
      v14 = -1;
      v44 = 0;
      v42 = -1;
      ProcessId = 0;
      v34 = byte_140065850;
      LOBYTE(v15) = 0;
      UnicodeString = 0LL;
      NtfsRepairGetVolumeId(0LL, a2, 1, (__int64)&UnicodeString, &v44);
      v16 = *(_QWORD *)(a1 + 112);
      if ( v16 )
      {
        v21 = *(_QWORD *)(v16 + 184);
        v14 = *(_BYTE *)v21;
        v18 = *(_BYTE *)(v21 + 1);
        v42 = v18;
        switch ( *(_BYTE *)v21 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v15 = *(_DWORD *)(v21 + 16);
            break;
          case 0xD:
          case 0xE:
            v15 = *(_DWORD *)(v21 + 24);
            break;
          default:
            break;
        }
        CurrentThread = *(_KTHREAD **)(v16 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        v18 = -1;
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = (unsigned __int8)PsGetProcessId(ThreadProcess);
        ProcessImageFileName = PsGetProcessImageFileName((__int64)ThreadProcess);
        v18 = v42;
        v34 = (const char *)ProcessImageFileName;
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x2000) != 0 )
      {
        v22 = &word_140066E08;
        v23 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6736) )
        {
          v23 = *(const WCHAR **)(a2 + 6736);
        }
        v24 = *(_DWORD *)(a2 + 6660);
        v36 = v23;
        v43 = (*(_DWORD *)(a2 + 28) >> 2) & 1;
        v25 = *(const WCHAR **)(a2 + 6720);
        if ( (unsigned int)(v24 - 1) > 0x13 )
        {
          v24 = 0;
        }
        v45 = v24;
        v26 = &word_140066E08;
        if ( v25 )
        {
          v26 = v25;
        }
        v37 = v26;
        v27 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6704) )
        {
          v27 = *(const WCHAR **)(a2 + 6704);
        }
        v38 = v27;
        v28 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6688) )
        {
          v28 = *(const WCHAR **)(a2 + 6688);
        }
        v39 = v28;
        v29 = &word_140066E08;
        if ( *(_QWORD *)(a2 + 6672) )
        {
          v29 = *(const WCHAR **)(a2 + 6672);
        }
        v40 = v29;
        if ( *(_QWORD *)(a2 + 7864) )
        {
          v22 = *(const wchar_t **)(a2 + 7864);
        }
        if ( (*(_DWORD *)(a2 + 4) & 0xC00) != 0x800 )
        {
          v30 = *(_QWORD *)(a2 + 248);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 16);
            if ( v31 )
            {
              v6 = (*(_DWORD *)(v31 + 48) >> 8) & 1;
            }
          }
        }
        McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer(
          a2 + 7808,
          v10 / 10000,
          v9 / 10000,
          a2 + 7824,
          a2 + 8528,
          UnicodeString.Buffer,
          v6,
          v22,
          v40,
          v39,
          v38,
          v37,
          v45,
          a2 + 7808,
          *(_DWORD *)(a2 + 6792),
          v43,
          v36,
          v32,
          ProcessId,
          v34,
          v14,
          v18,
          v15,
          v33,
          v10 / 10000,
          v9 / 10000,
          (v9 + v10) / 10000);
      }
      if ( v44 )
      {
        RtlFreeUnicodeString(&UnicodeString);
      }
    }
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
}
