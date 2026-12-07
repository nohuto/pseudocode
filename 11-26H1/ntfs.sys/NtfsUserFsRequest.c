/*
 * XREFs of NtfsUserFsRequest
 * Callers:
 *     NtfsCommonFileSystemControl
 * Callees:
 *     McTemplateU0pppdd_EtwWriteTransfer
 *     NtfsChangeVolumeSize
 *     NtfsCheckForSection
 *     NtfsCleanVolumeMetadata
 *     NtfsCorruptionHandling
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateUsnJournal
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteObjectId
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEnumerateUsnData
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFileLevelTrim
 *     NtfsFindFilesOwnedBySid
 *     NtfsGetBootAreaInfo
 *     NtfsGetCompression
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsLockVolume
 *     NtfsLookupStreamFromCluster
 *     NtfsManageBypassIo
 *     NtfsMarkHandle
 *     NtfsMarkVolumeDirty
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOplockRequest
 *     NtfsPostRequest
 *     NtfsPrefetchFile
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQueryStorageClasses
 *     NtfsQueryStorageReserve
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsRepairStorageReserve
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsScrubData
 *     NtfsSendFileTypeNotification
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetExtendedDasdIo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetShortNameBehavior
 *     NtfsSetSparse
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolume
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfFsctl
 */

__int64 __fastcall NtfsUserFsRequest(_DWORD *a1, PIRP a2, __int64 a3, LARGE_INTEGER a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  unsigned int LowPart; // edi
  __int64 result; // rax
  _IRP *v9; // rdx
  char *v10; // rcx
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

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x4000000) != 0 )
  {
    McTemplateU0pppdd_EtwWriteTransfer(
      (__int64)CurrentStackLocation,
      &fsctrl_c1482,
      a2,
      a1,
      *((_QWORD *)a1 + 13),
      CurrentStackLocation->MinorFunction,
      CurrentStackLocation->Parameters.Read.ByteOffset.LowPart);
  }
  if ( !*((_QWORD *)a1 + 13) )
  {
    if ( LowPart == 590432 )
    {
      return NtfsGlobalCorruptionHandling((__int64)a1, (__int64)a2);
    }
    if ( LowPart == 590852 )
    {
      return NtfsEncryptionKeyCtl((__int64)a1, (__int64)a2);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120843u);
    }
    v19 = -1073741808;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_168:
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, v19, a2 != 0LL, 0);
      return v19;
    }
    v20 = 1181764;
    goto LABEL_167;
  }
  switch ( LowPart )
  {
    case 0x900BBu:
      return NtfsReadUsnJournal((__int64)a1, (__int64)a2, 1, 0LL);
    case 0x941E4u:
      return TxfFsctl((__int64)a1, a2);
    case 0x900A8u:
      return NtfsGetReparsePoint((__int64)a1, (__int64)a2);
    case 0x900EBu:
      return NtfsReadFileUsnData((__int64)a1, (__int64)a2);
    case 0x90240u:
      return NtfsOplockRequest((__int64)a1, a2);
  }
  if ( LowPart <= 0x90120 )
  {
    if ( LowPart == 590112 )
    {
      return NtfsPrefetchFile((__int64)a1, (__int64)a2);
    }
    switch ( LowPart )
    {
      case 0x90000u:
      case 0x90004u:
      case 0x90008u:
      case 0x9000Cu:
      case 0x90010u:
      case 0x90014u:
      case 0x90050u:
      case 0x9005Cu:
        return NtfsOplockRequest((__int64)a1, a2);
      case 0x90018u:
        result = NtfsLockVolume(a1, (__int64)a2);
        break;
      case 0x9001Cu:
        result = NtfsUnlockVolume(a1, (__int64)a2);
        break;
      case 0x90020u:
        v9 = a2;
        v10 = (char *)a1;
        if ( (a1[3] & 1) == 0 )
        {
          return NtfsPostRequest(v10, v9, 1, 0);
        }
        result = NtfsDismountVolume((__int64)a1, (__int64)a2, a3);
        break;
      case 0x90028u:
        result = NtfsIsVolumeMounted((__int64)a1, (__int64)a2);
        break;
      case 0x9002Cu:
        goto LABEL_21;
      case 0x90030u:
        result = NtfsMarkVolumeDirty((__int64)a1, (__int64)a2);
        break;
      case 0x9003Bu:
        result = NtfsQueryRetrievalPointers((__int64)a1, (__int64)a2);
        break;
      case 0x9003Cu:
        result = NtfsGetCompression((__int64)a1, a2);
        break;
      case 0x9004Fu:
        result = NtfsSetBootloaderAccessed((__int64)a1, (__int64)a2);
        break;
      case 0x90060u:
        result = NtfsGetStatistics((__int64)a1, a2);
        break;
      case 0x90064u:
        result = NtfsGetVolumeData((__int64)a1, a2);
        break;
      case 0x90068u:
        result = NtfsGetMftRecord((__int64)a1, a2);
        break;
      case 0x9006Fu:
        result = NtfsGetVolumeBitmap((__int64)a1, (__int64)a2);
        break;
      case 0x90073u:
        result = NtfsGetRetrievalPointers((__int64)a1, (__int64)a2, 0);
        break;
      case 0x90074u:
        result = NtfsDefragFile(a1, a2);
        break;
      case 0x90078u:
        result = NtfsIsVolumeDirty((__int64)a1, a2);
        break;
      case 0x90083u:
        result = NtfsSetExtendedDasdIo((__int64)a1, (__int64)a2);
        break;
      case 0x9008Fu:
        result = NtfsFindFilesOwnedBySid((__int64)a1, (__int64)a2);
        break;
      case 0x90098u:
        result = NtfsSetObjectId((__int64)a1, (__int64)a2);
        break;
      case 0x9009Cu:
        result = NtfsGetObjectId(a1, a2);
        break;
      case 0x900A0u:
        result = NtfsDeleteObjectId((__int64)a1, (__int64)a2);
        break;
      case 0x900A4u:
        result = NtfsSetReparsePoint((__int64)a1, (__int64)a2);
        break;
      case 0x900ACu:
        result = NtfsDeleteReparsePoint((__int64)a1, (__int64)a2);
        break;
      case 0x900B3u:
        result = NtfsEnumerateUsnData((__int64)a1, (__int64)a2);
        break;
      case 0x900BCu:
        result = NtfsSetObjectIdExtendedInfo((__int64)a1, (__int64)a2);
        break;
      case 0x900C0u:
        result = NtfsCreateOrGetObjectId((__int64)a1, a2);
        break;
      case 0x900C4u:
        result = NtfsSetSparse((__int64)a1, (__int64)a2);
        break;
      case 0x900D7u:
        result = NtfsSetEncryption((__int64)a1, a2);
        break;
      case 0x900DBu:
        result = NtfsEncryptionFsctl((__int64)a1, (__int64)a2);
        break;
      case 0x900DFu:
        result = NtfsWriteRawEncrypted((__int64)a1, (__int64)a2);
        break;
      case 0x900E3u:
        result = NtfsReadRawEncrypted((__int64)a1, (__int64)a2);
        break;
      case 0x900E7u:
        result = NtfsCreateUsnJournal((__int64)a1, (_KPROCESS *)a2);
        break;
      case 0x900EFu:
        result = NtfsWriteUsnCloseRecord((__int64)a1, (__int64)a2);
        break;
      case 0x900F0u:
        result = NtfsChangeVolumeSize((__int64)a1, a2, 0);
        break;
      case 0x900F4u:
        result = NtfsQueryUsnJournal((__int64)a1, a2);
        break;
      case 0x900F8u:
        result = NtfsDeleteUsnJournal((__int64)a1, a2);
        break;
      case 0x900FCu:
        result = NtfsMarkHandle(a1, a2);
        break;
      default:
        goto LABEL_147;
    }
    return result;
  }
  if ( LowPart <= 0x902B0 )
  {
    if ( LowPart != 590512 )
    {
      switch ( LowPart )
      {
        case 0x90194u:
          result = NtfsSetZeroOnDeallocate((__int64)a1, (__int64)a2);
          break;
        case 0x90198u:
          result = NtfsSetRepairState((__int64)a1, (__int64)a2);
          break;
        case 0x9019Cu:
          result = NtfsGetRepairState((__int64)a1, a2);
          break;
        case 0x901A0u:
          result = NtfsWaitForRepair((__int64)a1, (__int64)a2);
          break;
        case 0x901A8u:
          result = NtfsInitiateRepair((__int64)a1, (__int64)a2);
          break;
        case 0x901B0u:
          result = NtfsChangeVolumeSize((__int64)a1, a2, 1);
          break;
        case 0x901B4u:
          result = NtfsSetShortNameBehavior((__int64)a1, (__int64)a2);
          break;
        case 0x901ECu:
          result = NtfsResetVolsnapBehaviorForVolume((__int64)a1, (__int64)a2);
          break;
        case 0x901F4u:
          result = NtfsGlobalSdUpdate((__int64)a1, a2);
          break;
        case 0x901F8u:
        case 0x90200u:
          return TxfFsctl((__int64)a1, a2);
        case 0x901FCu:
          v9 = a2;
          v10 = (char *)a1;
          if ( (a1[3] & 1) == 0 )
          {
            return NtfsPostRequest(v10, v9, 1, 0);
          }
          result = NtfsLookupStreamFromCluster((__int64)a1, a2);
          break;
        case 0x90204u:
          result = NtfsSendFileTypeNotification(a1, a2);
          break;
        case 0x90230u:
          result = NtfsGetBootAreaInfo((__int64)a1, a2);
          break;
        case 0x90234u:
          result = NtfsGetRetrievalPointerBase((__int64)a1, a2);
          break;
        case 0x90238u:
          result = NtfsSetPersistentVolumeState((__int64)a1, a2);
          break;
        case 0x9023Cu:
          result = NtfsQueryPersistentVolumeState((__int64)a1, a2);
          break;
        case 0x90260u:
          result = NtfsCorruptionHandling((__int64)a1, a2);
          break;
        case 0x90270u:
          result = NtfsSetPurgeFailureMode((__int64)a1, (__int64)a2);
          break;
        case 0x90277u:
          result = NtfsQueryFileLayout((__int64)a1, (__int64)a2);
          break;
        case 0x90284u:
          result = NtfsQueryFileRegions((__int64)a1, a2);
          break;
        default:
          goto LABEL_147;
      }
      return result;
    }
    v9 = a2;
    v10 = (char *)a1;
    if ( (a1[3] & 1) != 0 )
    {
      return NtfsScrubData((__int64)a1, a2);
    }
    return NtfsPostRequest(v10, v9, 1, 0);
  }
  if ( LowPart <= 0x903D4 )
  {
    if ( LowPart == 590804 )
    {
      return NtfsQueryVolumeNumaInfo((__int64)a1, (__int64)a2);
    }
    switch ( LowPart )
    {
      case 0x902D0u:
        result = NtfsWriteUsnReason((__int64)a1, (__int64)a2);
        break;
      case 0x902ECu:
        result = NtfsQueryStorageClasses((__int64)a1, a2);
        break;
      case 0x902F0u:
        result = NtfsQueryRegionInfo((__int64)a1, (__int64)a2);
        break;
      case 0x902F4u:
        result = NtfsUsnTrackModifiedRanges(a1, (__int64)a2);
        break;
      case 0x90348u:
        result = NtfsCheckForSection(a1, (__int64)a2);
        break;
      case 0x9034Cu:
        result = NtfsSparseOverAllocate((__int64)a1, a2);
        break;
      case 0x9035Cu:
        v9 = a2;
        v10 = (char *)a1;
        if ( (a1[3] & 1) == 0 )
        {
          return NtfsPostRequest(v10, v9, 1, 0);
        }
        result = NtfsInitiateFileMetadataOptimization((__int64)a1, (__int64)a2);
        break;
      case 0x90360u:
        v9 = a2;
        v10 = (char *)a1;
        if ( (a1[3] & 1) == 0 )
        {
          return NtfsPostRequest(v10, v9, 1, 0);
        }
        result = NtfsQueryFileMetadataOptimization((__int64)a1, a2);
        break;
      case 0x9037Cu:
        result = NtfsCleanVolumeMetadata((__int64)a1, (__int64)a2);
        break;
      case 0x9038Cu:
        result = NtfsGetStatisticsEx((__int64)a1, a2);
        break;
      case 0x9039Bu:
        result = NtfsQueryDirectAccessExtents((__int64)a1, (__int64)a2);
        break;
      case 0x903ABu:
        LOBYTE(a4.LowPart) = 1;
        result = NtfsReadUsnJournal((__int64)a1, (__int64)a2, 1, a4);
        break;
      default:
        goto LABEL_147;
    }
    return result;
  }
  if ( LowPart > 0x91FF8 )
  {
    if ( LowPart <= 0x980C8 )
    {
      if ( LowPart == 622792 )
      {
        return NtfsZeroRange(a1, (__int64)a2);
      }
      if ( LowPart > 0x94160 )
      {
        v15 = LowPart - 606572;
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
                {
                  return NtfsOffloadRead(a1, a2);
                }
                goto LABEL_147;
              }
            }
          }
        }
      }
      else if ( LowPart != 606560 )
      {
        v11 = LowPart - 598012;
        if ( !v11 )
        {
          return NtfsSetBreakOnCorrupt((__int64)a1, (__int64)a2, 0);
        }
        v12 = v11 - 8;
        if ( !v12 )
        {
          return NtfsToggleTraceVolume((__int64)a1, (__int64)a2);
        }
        v13 = v12 - 8395;
        if ( !v13 )
        {
          return NtfsQueryAllocatedRanges((__int64)a1, (__int64)a2);
        }
        v14 = v13 - 79;
        if ( !v14 )
        {
          return NtfsReadFromPlex((__int64)a1, a2);
        }
        if ( v14 != 42 )
        {
LABEL_147:
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x120831u);
          }
          v19 = -1073741808;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_168;
          }
          v20 = 1181746;
          goto LABEL_167;
        }
      }
      return TxfFsctl((__int64)a1, a2);
    }
    if ( LowPart > 0x98268 )
    {
      switch ( LowPart )
      {
        case 0x9C040u:
          v9 = a2;
          v10 = (char *)a1;
          if ( (a1[3] & 1) != 0 )
          {
            return NtfsSetCompression((__int64)a1, (__int64)a2);
          }
          return NtfsPostRequest(v10, v9, 1, 0);
        case 0x9C2B4u:
          v9 = a2;
          v10 = (char *)a1;
          if ( (a1[3] & 1) != 0 )
          {
            return NtfsRepairCopies((char *)a1, a2);
          }
          return NtfsPostRequest(v10, v9, 1, 0);
        case 0x9C340u:
          return NtfsShuffleFile((__int64)a1, (__int64)a2);
        case 0x9C420u:
          return NtfsRearrangeFile((__int64)a1, a2);
      }
      goto LABEL_147;
    }
    if ( LowPart == 623208 )
    {
      return NtfsOffloadWrite((__int64)a1, a2);
    }
    switch ( LowPart )
    {
      case 0x98144u:
      case 0x9815Cu:
      case 0x98164u:
        return TxfFsctl((__int64)a1, a2);
      case 0x98150u:
      case 0x98154u:
      case 0x98158u:
      case 0x98168u:
      case 0x98178u:
      case 0x9817Cu:
        if ( (dword_1400998B8 & 0x800000) != 0 )
        {
          return TxfFsctl((__int64)a1, a2);
        }
        v19 = -1073741637;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x120768u);
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_168;
        }
        v20 = 1181545;
        break;
      case 0x98208u:
        return NtfsFileLevelTrim((__int64)a1, (__int64)a2);
      default:
        goto LABEL_147;
    }
LABEL_167:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v19, v20);
    goto LABEL_168;
  }
  if ( LowPart == 598008 )
  {
    return NtfsSetBreakOnCorrupt((__int64)a1, (__int64)a2, 1);
  }
  switch ( LowPart )
  {
    case 0x903ECu:
      result = NtfsQueryBadRanges((__int64)a1, (__int64 *)&a2->Type);
      break;
    case 0x903F0u:
      result = NtfsSetDaxAllocAlignmentHint((__int64)a1, (__int64)a2);
      break;
    case 0x9040Cu:
      result = NtfsSetReparsePointEx((__int64)a1, a2);
      break;
    case 0x90410u:
      result = NtfsDefineStorageReserve(a1, (__int64)a2);
      break;
    case 0x90414u:
      result = NtfsQueryStorageReserve((__int64)a1, (__int64)a2);
      break;
    case 0x90418u:
      result = NtfsDeleteStorageReserve((__int64)a1, (__int64)a2);
      break;
    case 0x9041Cu:
      result = NtfsRepairStorageReserve((__int64)a1, (__int64)a2);
      break;
    case 0x9042Bu:
      result = NtfsGetRetrievalPointers((__int64)a1, (__int64)a2, 1);
      break;
    case 0x9042Cu:
LABEL_21:
      NtfsExtendedCompleteRequestInternal((__int64)a1, (__int64)a2, 0, a2 != 0LL, 1);
      result = 0LL;
      break;
    case 0x90447u:
      result = NtfsQueryCachedRuns((__int64)a1, (__int64)a2);
      break;
    case 0x90448u:
      result = NtfsManageBypassIo((__int64)a1, a2);
      break;
    default:
      goto LABEL_147;
  }
  return result;
}
