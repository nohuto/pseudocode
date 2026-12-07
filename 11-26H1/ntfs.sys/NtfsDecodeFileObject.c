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
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        char a7)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r10
  int v11; // ecx
  __int64 result; // rax

  v8 = *(_QWORD *)(a2 + 24);
  *a5 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(a2 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    *a3 = v10;
    *a6 = v9;
    *a4 = *(_QWORD *)(v8 + 184);
    if ( a7 )
    {
      v11 = *(_DWORD *)(v10 + 4);
      if ( (v11 & 1) == 0 )
      {
        if ( !v9 || *(_BYTE *)(v9 + 88) != 4 || (v11 & 2) == 0 )
        {
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
        }
        return *(unsigned __int8 *)(v9 + 88);
      }
    }
    if ( v9 )
    {
      return *(unsigned __int8 *)(v9 + 88);
    }
    return 5LL;
  }
  else
  {
    *a3 = 0LL;
    *a6 = 0LL;
    result = 1LL;
    *a4 = 0LL;
  }
  return result;
}
