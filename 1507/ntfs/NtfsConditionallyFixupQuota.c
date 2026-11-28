/*
 * XREFs of NtfsConditionallyFixupQuota @ 0x1C00049D0
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01070D4 (NtfsInitializeQuotaIndex.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C015CEC0 (NtfsConsolidateAllFileRecords.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01AC8D4 (TxfCreateAndAcquireFcb.c)
 *     TxfCreateBackupAttr @ 0x1C01ACB40 (TxfCreateBackupAttr.c)
 *     TxfShutdownRm @ 0x1C01B605C (TxfShutdownRm.c)
 *     TxfActOnFile @ 0x1C01C2600 (TxfActOnFile.c)
 *     TxfRedoMoveAttr @ 0x1C01D0280 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01DCFB0 (TxfUndoMoveAttr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsConditionallyFixupQuota(int a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a2 + 88);
  if ( (*(_DWORD *)(result + 4456) & 0x10) != 0 )
    return NtfsFixupQuota(a1, a2);
  return result;
}
