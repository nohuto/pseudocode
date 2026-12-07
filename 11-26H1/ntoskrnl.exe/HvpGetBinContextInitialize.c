/*
 * XREFs of HvpGetBinContextInitialize
 * Callers:
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmQueryMultipleValueForLayeredKey
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvCheckHive
 *     HvFreeCell
 *     HvIsCellAllocated
 *     HvpAddFreeCellHint
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpGetBinContextMove
 *     HvpGetCellContextInitialize
 *     HvpMarkDirty
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpResetPageProtection
 *     HvpSetRangeProtection
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpGetBinContextInitialize(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  *a1 = 0;
  return result;
}
