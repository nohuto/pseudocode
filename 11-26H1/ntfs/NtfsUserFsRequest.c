/*
 * XREFs of NtfsUserFsRequest @ 0x1401DA400
 * Callers:
 *     NtfsCommonFileSystemControl @ 0x1401DA1F0 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003AF54 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003B2AC (NtfsGetRepairState.c)
 *     McTemplateU0pppdd_EtwWriteTransfer @ 0x1400407D8 (McTemplateU0pppdd_EtwWriteTransfer.c)
 *     NtfsSetBootloaderAccessed @ 0x1400B8008 (NtfsSetBootloaderAccessed.c)
 *     NtfsSetExtendedDasdIo @ 0x1400B81D0 (NtfsSetExtendedDasdIo.c)
 *     NtfsSetBreakOnCorrupt @ 0x1400B83A8 (NtfsSetBreakOnCorrupt.c)
 *     NtfsToggleTraceVolume @ 0x1400B8E3C (NtfsToggleTraceVolume.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D4938 (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1400D5294 (NtfsGlobalCorruptionHandling.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsCreateOrGetObjectId @ 0x140188BF0 (NtfsCreateOrGetObjectId.c)
 *     NtfsGetObjectId @ 0x140189268 (NtfsGetObjectId.c)
 *     NtfsGetMftRecord @ 0x1401C5FA0 (NtfsGetMftRecord.c)
 *     NtfsEncryptionFsctl @ 0x1401D09F4 (NtfsEncryptionFsctl.c)
 *     NtfsRepairStorageReserve @ 0x1401D3540 (NtfsRepairStorageReserve.c)
 *     NtfsReadUsnJournal @ 0x140202AE8 (NtfsReadUsnJournal.c)
 *     NtfsDeleteStorageReserve @ 0x1402073F0 (NtfsDeleteStorageReserve.c)
 *     NtfsPrefetchFile @ 0x1402092E0 (NtfsPrefetchFile.c)
 *     NtfsSetPurgeFailureMode @ 0x14020F360 (NtfsSetPurgeFailureMode.c)
 *     NtfsGetReparsePoint @ 0x1402137F0 (NtfsGetReparsePoint.c)
 *     NtfsOplockRequest @ 0x140214C24 (NtfsOplockRequest.c)
 *     NtfsQueryUsnJournal @ 0x140217760 (NtfsQueryUsnJournal.c)
 *     NtfsSetCompression @ 0x140218C74 (NtfsSetCompression.c)
 *     NtfsQueryFileRegions @ 0x14021E860 (NtfsQueryFileRegions.c)
 *     NtfsGetVolumeData @ 0x140224F28 (NtfsGetVolumeData.c)
 *     NtfsSetSparse @ 0x1402260F4 (NtfsSetSparse.c)
 *     NtfsDefragFile @ 0x1402285CC (NtfsDefragFile.c)
 *     NtfsDeleteObjectId @ 0x14022C8A0 (NtfsDeleteObjectId.c)
 *     NtfsSetReparsePointEx @ 0x14022F82C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x14022FC4C (NtfsSetReparsePoint.c)
 *     NtfsGetCompression @ 0x14023172C (NtfsGetCompression.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x140236AC0 (NtfsIsVolumeDirty.c)
 *     NtfsQueryRetrievalPointers @ 0x1402372A4 (NtfsQueryRetrievalPointers.c)
 *     NtfsZeroRange @ 0x140237C94 (NtfsZeroRange.c)
 *     NtfsCorruptionHandling @ 0x140246350 (NtfsCorruptionHandling.c)
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 *     NtfsIsVolumeMounted @ 0x14024A854 (NtfsIsVolumeMounted.c)
 *     NtfsQueryStorageReserve @ 0x14024AA88 (NtfsQueryStorageReserve.c)
 *     NtfsQueryPersistentVolumeState @ 0x14024B488 (NtfsQueryPersistentVolumeState.c)
 *     NtfsManageBypassIo @ 0x14024B788 (NtfsManageBypassIo.c)
 *     NtfsSendFileTypeNotification @ 0x1402533A8 (NtfsSendFileTypeNotification.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 *     NtfsReadFileUsnData @ 0x140254F64 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointerBase @ 0x140258A64 (NtfsGetRetrievalPointerBase.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x140263398 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 *     NtfsGetStatistics @ 0x14026635C (NtfsGetStatistics.c)
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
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
 *     NtfsWriteRawEncrypted @ 0x1402982E4 (NtfsWriteRawEncrypted.c)
 *     NtfsDeleteReparsePoint @ 0x14029A2BC (NtfsDeleteReparsePoint.c)
 *     NtfsGlobalSdUpdate @ 0x1402A06E0 (NtfsGlobalSdUpdate.c)
 *     NtfsDefineStorageReserve @ 0x1402A2560 (NtfsDefineStorageReserve.c)
 */

__int64 __fastcall NtfsUserFsRequest(__int64 a1, PIRP Irp, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 result; // rax
  PIRP v9; // rdx
  _DWORD *v10; // rcx
  unsigned int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // r8d

  v6 = *((_QWORD *)Irp + 23);
  v7 = *(_DWORD *)(v6 + 24);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      v6,
      &fsctrl_c1482,
      Irp,
      a1,
      *(_QWORD *)(a1 + 104),
      *(unsigned __int8 *)(v6 + 1),
      *(_DWORD *)(v6 + 24));
  }
  if ( !*(_QWORD *)(a1 + 104) )
  {
    if ( v7 == 590432 )
      return NtfsGlobalCorruptionHandling(a1, (__int64)Irp, a3);
    if ( v7 == 590852 )
      return NtfsEncryptionKeyCtl(a1, (__int64)Irp);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120843u);
    v19 = -1073741808;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_167:
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v19, Irp != 0LL, 0);
      return v19;
    }
    v20 = 1181764;
    goto LABEL_166;
  }
  switch ( v7 )
  {
    case 0x900BBu:
      LOBYTE(a3) = 1;
      return NtfsReadUsnJournal(a1, Irp, a3, 0LL);
    case 0x941E4u:
      return TxfFsctl(a1, Irp);
    case 0x900A8u:
      return NtfsGetReparsePoint(a1, Irp);
    case 0x900EBu:
      return NtfsReadFileUsnData(a1, Irp);
    case 0x90240u:
      return NtfsOplockRequest(a1, Irp);
  }
  if ( v7 <= 0x90120 )
  {
    if ( v7 == 590112 )
      return NtfsPrefetchFile(a1);
    switch ( v7 )
    {
      case 0x90000u:
      case 0x90004u:
      case 0x90008u:
      case 0x9000Cu:
      case 0x90010u:
      case 0x90014u:
      case 0x90050u:
      case 0x9005Cu:
        return NtfsOplockRequest(a1, Irp);
      case 0x90018u:
        result = NtfsLockVolume(a1, Irp);
        break;
      case 0x9001Cu:
        result = NtfsUnlockVolume(a1, Irp);
        break;
      case 0x90020u:
        v9 = Irp;
        v10 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest(v10, (__int64)v9, 1, 0);
        result = NtfsDismountVolume(a1, Irp);
        break;
      case 0x90028u:
        result = NtfsIsVolumeMounted(a1, Irp);
        break;
      case 0x9002Cu:
        goto LABEL_21;
      case 0x90030u:
        result = NtfsMarkVolumeDirty(a1, Irp);
        break;
      case 0x9003Bu:
        result = NtfsQueryRetrievalPointers(a1, Irp);
        break;
      case 0x9003Cu:
        result = NtfsGetCompression(a1);
        break;
      case 0x9004Fu:
        result = NtfsSetBootloaderAccessed(a1, (__int64)Irp);
        break;
      case 0x90060u:
        result = NtfsGetStatistics(a1, Irp);
        break;
      case 0x90064u:
        result = NtfsGetVolumeData(a1, Irp);
        break;
      case 0x90068u:
        result = NtfsGetMftRecord(a1, Irp);
        break;
      case 0x9006Fu:
        result = NtfsGetVolumeBitmap(a1);
        break;
      case 0x90073u:
        result = NtfsGetRetrievalPointers(a1, Irp, 0LL);
        break;
      case 0x90074u:
        result = NtfsDefragFile((PVOID)a1, Irp);
        break;
      case 0x90078u:
        result = NtfsIsVolumeDirty(a1, Irp);
        break;
      case 0x90083u:
        result = NtfsSetExtendedDasdIo(a1, (__int64)Irp);
        break;
      case 0x9008Fu:
        result = NtfsFindFilesOwnedBySid(a1, Irp);
        break;
      case 0x90098u:
        result = NtfsSetObjectId(a1);
        break;
      case 0x9009Cu:
        result = NtfsGetObjectId(a1, Irp);
        break;
      case 0x900A0u:
        result = NtfsDeleteObjectId(a1);
        break;
      case 0x900A4u:
        result = NtfsSetReparsePoint(a1);
        break;
      case 0x900ACu:
        result = NtfsDeleteReparsePoint(a1);
        break;
      case 0x900B3u:
        result = NtfsEnumerateUsnData(a1, Irp);
        break;
      case 0x900BCu:
        result = NtfsSetObjectIdExtendedInfo(a1);
        break;
      case 0x900C0u:
        result = NtfsCreateOrGetObjectId(a1, Irp);
        break;
      case 0x900C4u:
        result = NtfsSetSparse(a1);
        break;
      case 0x900D7u:
        result = NtfsSetEncryption(a1);
        break;
      case 0x900DBu:
        result = NtfsEncryptionFsctl(a1, (__int64)Irp);
        break;
      case 0x900DFu:
        result = NtfsWriteRawEncrypted(a1);
        break;
      case 0x900E3u:
        result = NtfsReadRawEncrypted(a1);
        break;
      case 0x900E7u:
        result = NtfsCreateUsnJournal(a1);
        break;
      case 0x900EFu:
        result = NtfsWriteUsnCloseRecord(a1, Irp);
        break;
      case 0x900F0u:
        goto LABEL_52;
      case 0x900F4u:
        result = NtfsQueryUsnJournal(a1, Irp);
        break;
      case 0x900F8u:
        result = NtfsDeleteUsnJournal(a1, Irp);
        break;
      case 0x900FCu:
        result = NtfsMarkHandle((PVOID)a1, Irp);
        break;
      default:
        goto LABEL_146;
    }
    return result;
  }
  if ( v7 <= 0x902B0 )
  {
    if ( v7 != 590512 )
    {
      switch ( v7 )
      {
        case 0x90194u:
          result = NtfsSetZeroOnDeallocate(a1);
          break;
        case 0x90198u:
          result = NtfsSetRepairState(a1, (__int64)Irp);
          break;
        case 0x9019Cu:
          result = NtfsGetRepairState(a1, Irp);
          break;
        case 0x901A0u:
          result = NtfsWaitForRepair(a1, (__int64)Irp);
          break;
        case 0x901A8u:
          result = NtfsInitiateRepair(a1, Irp);
          break;
        case 0x901B0u:
LABEL_52:
          result = NtfsChangeVolumeSize(a1);
          break;
        case 0x901B4u:
          result = NtfsSetShortNameBehavior(a1, Irp);
          break;
        case 0x901ECu:
          result = NtfsResetVolsnapBehaviorForVolume(a1, Irp);
          break;
        case 0x901F4u:
          result = NtfsGlobalSdUpdate(a1, Irp);
          break;
        case 0x901F8u:
        case 0x90200u:
          return TxfFsctl(a1, Irp);
        case 0x901FCu:
          v9 = Irp;
          v10 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
            return NtfsPostRequest(v10, (__int64)v9, 1, 0);
          result = NtfsLookupStreamFromCluster(a1, Irp);
          break;
        case 0x90204u:
          result = NtfsSendFileTypeNotification(a1, Irp);
          break;
        case 0x90230u:
          result = NtfsGetBootAreaInfo(a1, Irp);
          break;
        case 0x90234u:
          result = NtfsGetRetrievalPointerBase(a1, Irp);
          break;
        case 0x90238u:
          result = NtfsSetPersistentVolumeState(a1, Irp);
          break;
        case 0x9023Cu:
          result = NtfsQueryPersistentVolumeState(a1, Irp);
          break;
        case 0x90260u:
          result = NtfsCorruptionHandling(a1, Irp);
          break;
        case 0x90270u:
          result = NtfsSetPurgeFailureMode(a1, Irp);
          break;
        case 0x90277u:
          result = NtfsQueryFileLayout(a1, Irp);
          break;
        case 0x90284u:
          result = NtfsQueryFileRegions(a1, Irp);
          break;
        default:
          goto LABEL_146;
      }
      return result;
    }
    v9 = Irp;
    v10 = (_DWORD *)a1;
    if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
      return NtfsScrubData(a1, Irp);
    return NtfsPostRequest(v10, (__int64)v9, 1, 0);
  }
  if ( v7 <= 0x903D4 )
  {
    if ( v7 == 590804 )
      return NtfsQueryVolumeNumaInfo(a1, Irp);
    switch ( v7 )
    {
      case 0x902D0u:
        result = NtfsWriteUsnReason(a1, Irp);
        break;
      case 0x902ECu:
        result = NtfsQueryStorageClasses(a1, Irp);
        break;
      case 0x902F0u:
        result = NtfsQueryRegionInfo(a1, Irp);
        break;
      case 0x902F4u:
        result = NtfsUsnTrackModifiedRanges(a1);
        break;
      case 0x90348u:
        result = NtfsCheckForSection(a1, Irp);
        break;
      case 0x9034Cu:
        result = NtfsSparseOverAllocate(a1, Irp);
        break;
      case 0x9035Cu:
        v9 = Irp;
        v10 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest(v10, (__int64)v9, 1, 0);
        result = NtfsInitiateFileMetadataOptimization(a1, Irp);
        break;
      case 0x90360u:
        v9 = Irp;
        v10 = (_DWORD *)a1;
        if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
          return NtfsPostRequest(v10, (__int64)v9, 1, 0);
        result = NtfsQueryFileMetadataOptimization(a1, Irp);
        break;
      case 0x9037Cu:
        result = NtfsCleanVolumeMetadata(a1, Irp);
        break;
      case 0x9038Cu:
        result = NtfsGetStatisticsEx(a1, Irp);
        break;
      case 0x9039Bu:
        result = NtfsQueryDirectAccessExtents(a1, Irp);
        break;
      case 0x903ABu:
        LOBYTE(a4) = 1;
        result = NtfsReadUsnJournal(a1, Irp, 1LL, a4);
        break;
      default:
        goto LABEL_146;
    }
    return result;
  }
  if ( v7 > 0x91FF8 )
  {
    if ( v7 <= 0x980C8 )
    {
      if ( v7 == 622792 )
        return NtfsZeroRange((PVOID)a1);
      if ( v7 > 0x94160 )
      {
        v15 = v7 - 606572;
        if ( v15 )
        {
          v16 = v15 - 4;
          if ( v16 )
          {
            v17 = v16 - 28;
            if ( v17 )
            {
              v18 = v17 - 84;
              if ( v18 )
              {
                if ( v18 == 132 )
                  return NtfsOffloadRead(a1, Irp);
                goto LABEL_146;
              }
            }
          }
        }
      }
      else if ( v7 != 606560 )
      {
        v11 = v7 - 598012;
        if ( !v11 )
          return NtfsSetBreakOnCorrupt(a1, (__int64)Irp, 0);
        v12 = v11 - 8;
        if ( !v12 )
          return NtfsToggleTraceVolume(a1, (__int64)Irp);
        v13 = v12 - 8395;
        if ( !v13 )
          return NtfsQueryAllocatedRanges(a1, Irp);
        v14 = v13 - 79;
        if ( !v14 )
          return NtfsReadFromPlex(a1, (int)Irp);
        if ( v14 != 42 )
        {
LABEL_146:
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120831u);
          v19 = -1073741808;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_167;
          v20 = 1181746;
          goto LABEL_166;
        }
      }
      return TxfFsctl(a1, Irp);
    }
    if ( v7 > 0x98268 )
    {
      switch ( v7 )
      {
        case 0x9C040u:
          v9 = Irp;
          v10 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            return NtfsSetCompression(a1);
          return NtfsPostRequest(v10, (__int64)v9, 1, 0);
        case 0x9C2B4u:
          v9 = Irp;
          v10 = (_DWORD *)a1;
          if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
            return NtfsRepairCopies((_DWORD *)a1, Irp);
          return NtfsPostRequest(v10, (__int64)v9, 1, 0);
        case 0x9C340u:
          return NtfsShuffleFile((_DWORD *)a1, (__int64)Irp);
        case 0x9C420u:
          return NtfsRearrangeFile((_DWORD *)a1, Irp);
      }
      goto LABEL_146;
    }
    if ( v7 == 623208 )
      return NtfsOffloadWrite(a1, Irp);
    switch ( v7 )
    {
      case 0x98144u:
      case 0x9815Cu:
      case 0x98164u:
        return TxfFsctl(a1, Irp);
      case 0x98150u:
      case 0x98154u:
      case 0x98158u:
      case 0x98168u:
      case 0x98178u:
      case 0x9817Cu:
        if ( (dword_1400998B8 & 0x800000) != 0 )
          return TxfFsctl(a1, Irp);
        v19 = -1073741637;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120768u);
        if ( !NtfsStatusDebugFlags )
          goto LABEL_167;
        v20 = 1181545;
        break;
      case 0x98208u:
        return NtfsFileLevelTrim(a1);
      default:
        goto LABEL_146;
    }
LABEL_166:
    NtfsStatusTraceAndDebugInternal(a1, v19, v20);
    goto LABEL_167;
  }
  if ( v7 == 598008 )
    return NtfsSetBreakOnCorrupt(a1, (__int64)Irp, 1);
  switch ( v7 )
  {
    case 0x903ECu:
      result = NtfsQueryBadRanges(a1, Irp);
      break;
    case 0x903F0u:
      result = NtfsSetDaxAllocAlignmentHint(a1, Irp);
      break;
    case 0x9040Cu:
      result = NtfsSetReparsePointEx(a1);
      break;
    case 0x90410u:
      result = NtfsDefineStorageReserve(a1, Irp);
      break;
    case 0x90414u:
      result = NtfsQueryStorageReserve(a1, Irp);
      break;
    case 0x90418u:
      result = NtfsDeleteStorageReserve(a1, Irp);
      break;
    case 0x9041Cu:
      result = NtfsRepairStorageReserve(a1, (__int64)Irp);
      break;
    case 0x9042Bu:
      LOBYTE(a3) = 1;
      result = NtfsGetRetrievalPointers(a1, Irp, a3);
      break;
    case 0x9042Cu:
LABEL_21:
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, 0, Irp != 0LL, 1);
      result = 0LL;
      break;
    case 0x90447u:
      result = NtfsQueryCachedRuns(a1, Irp);
      break;
    case 0x90448u:
      result = NtfsManageBypassIo(a1, Irp);
      break;
    default:
      goto LABEL_146;
  }
  return result;
}
