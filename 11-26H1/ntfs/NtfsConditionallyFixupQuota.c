/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x14002AEA0
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     TxfCreateBackupAttr @ 0x1400FB8A4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x14010D92C (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsFillStandardInfo @ 0x1401276D0 (NtfsFillStandardInfo.c)
 *     NtfsFillStandardLinkInfo @ 0x140161F40 (NtfsFillStandardLinkInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     TxfShutdownRm @ 0x1401E4F1C (TxfShutdownRm.c)
 *     TxfCreateAndAcquireFcb @ 0x14020C6F4 (TxfCreateAndAcquireFcb.c)
 *     TxfActOnFile @ 0x140256238 (TxfActOnFile.c)
 * Callees:
 *     NtfsFixupQuota @ 0x1401212B8 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsConditionallyFixupQuota(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 96);
  if ( (*(_DWORD *)(result + 4504) & 0x10) != 0 )
    return NtfsFixupQuota();
  return result;
}
