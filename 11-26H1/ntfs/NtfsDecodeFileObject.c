/*
 * XREFs of NtfsDecodeFileObject @ 0x140011BE0
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsInitiateRepair @ 0x14003A0B4 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003A970 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003AF54 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003B2AC (NtfsGetRepairState.c)
 *     NtfsToggleTraceVolume @ 0x1400B8E3C (NtfsToggleTraceVolume.c)
 *     NtfsBypassIoStreamResume @ 0x1400C4378 (NtfsBypassIoStreamResume.c)
 *     NtfsPerformHotFix @ 0x1400D0130 (NtfsPerformHotFix.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400D9414 (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     NtfsCommonQueryQuota @ 0x1400E4C10 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E5140 (NtfsCommonSetQuota.c)
 *     TxfRedoCreateAttr @ 0x14010C9F8 (TxfRedoCreateAttr.c)
 *     TxfRedoRemoveAttr @ 0x14010E964 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsCommonSetVolumeInfo @ 0x140116E50 (NtfsCommonSetVolumeInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401EBFC8 (TxfUndoCreateAttr.c)
 *     NtfsDefragFile @ 0x1402285CC (NtfsDefragFile.c)
 *     TxfCleanTxfDir @ 0x140231F6C (TxfCleanTxfDir.c)
 *     NtfsMarkHandle @ 0x1402340FC (NtfsMarkHandle.c)
 *     NtfsZeroRange @ 0x140237C94 (NtfsZeroRange.c)
 *     NtfsChangeVolumeSize @ 0x140278B2C (NtfsChangeVolumeSize.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x14028C690 (NtfsResetVolsnapBehaviorForVolume.c)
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
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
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
          NtfsRaiseStatusInternal(a1, 3221226094LL, 0LL, 0LL, 0LL);
        return *(unsigned __int8 *)(v9 + 88);
      }
    }
    if ( v9 )
      return *(unsigned __int8 *)(v9 + 88);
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
