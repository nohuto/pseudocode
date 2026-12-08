/*
 * XREFs of NtfsDecodeFileObject
 * Callers:
 *     NtfsBypassIoStreamResume
 *     NtfsChangeVolumeSize
 *     NtfsCleanVolumeMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetEa
 *     NtfsCommonSetQuota
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonWrite
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDeleteReparsePoint
 *     NtfsGetRepairState
 *     NtfsGetStatisticsEx
 *     NtfsGlobalSdUpdate
 *     NtfsInitiateRepair
 *     NtfsMarkHandle
 *     NtfsOffloadWrite
 *     NtfsPerformHotFix
 *     NtfsRearrangeFile
 *     NtfsRepairCopies
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsSetRepairState
 *     NtfsSetShortNameBehavior
 *     NtfsShuffleFile
 *     NtfsToggleTraceVolume
 *     NtfsWaitForRepair
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnReason
 *     NtfsZeroRange
 *     TxfCleanTxfDir
 *     TxfRedoCreateAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfUndoCreateAttr
 *     TxfUndoRenameStream
 * Callees:
 *     NtfsRaiseStatusInternal
 */

__int64 __fastcall NtfsDecodeFileObject(
        __int64 a1,
        PFILE_OBJECT a2,
        _QWORD *a3,
        _IO_STATUS_BLOCK *a4,
        _QWORD *a5,
        _QWORD *a6,
        char a7)
{
  PVOID FsContext; // rcx
  _BYTE *FsContext2; // rax
  __int64 v10; // r10
  int v11; // ecx
  __int64 result; // rax

  FsContext = a2->FsContext;
  *a5 = FsContext;
  if ( FsContext )
  {
    FsContext2 = a2->FsContext2;
    v10 = *((_QWORD *)FsContext + 24);
    *a3 = v10;
    *a6 = FsContext2;
    a4->Pointer = (PVOID)*((_QWORD *)FsContext + 23);
    if ( a7 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 1) == 0 )
      {
        if ( !FsContext2 || FsContext2[88] != 4 || (v11 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
        }
        return (unsigned __int8)FsContext2[88];
      }
    }
    if ( FsContext2 )
    {
      return (unsigned __int8)FsContext2[88];
    }
    return 5LL;
  }
  else
  {
    *a3 = 0LL;
    *a6 = 0LL;
    result = 1LL;
    a4->Pointer = 0LL;
  }
  return result;
}
