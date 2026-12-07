/*
 * XREFs of HvpMapEntryReleaseBinAddress
 * Callers:
 *     CmpCheckValueList
 *     HvCheckHive
 *     HvpDropPagedBins
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpMapEntryReleaseBlockAddress
 *     HvpMarkDirty
 *     HvpReleaseCellPaged
 *     HvpRemapAndEnlistHiveBins
 *     HvpResetPageProtection
 *     HvpSetRangeProtection
 *     HvSnapshotHiveToOffsetArray
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpMapEntryReleaseBinAddress(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = 0;
  return result;
}
