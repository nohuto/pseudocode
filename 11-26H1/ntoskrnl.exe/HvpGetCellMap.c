/*
 * XREFs of HvpGetCellMap
 * Callers:
 *     CmpAddToLeaf
 *     CmpCheckKey
 *     CmpCheckLeaf
 *     CmpCheckValueList
 *     CmpUpdateKeyNodeAccessBits
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvCheckHive
 *     HvFreeCell
 *     HvFreeHivePartial
 *     HvHiveCleanup
 *     HvIsCellAllocated
 *     HvMarkCellDirty
 *     HvpAddBin
 *     HvpAddFreeCellHint
 *     HvpCopyModifiedData
 *     HvpDropPagedBins
 *     HvpEnlistFreeCell
 *     HvpEnlistFreeCells
 *     HvpFindFreeCell
 *     HvpFindNextDirtyBlock
 *     HvpGetCellPaged
 *     HvpMapHiveImageFromViewMap
 *     HvpMarkCellDirty
 *     HvpMarkDirty
 *     HvpPointMapEntriesToBuffer
 *     HvpReleaseCellPaged
 *     HvpRemapAndEnlistHiveBins
 *     HvpRemoveFreeCellHint
 *     HvpResetPageProtection
 *     HvpSetRangeProtection
 *     HvpShrinkMap
 *     HvpTruncateBins
 *     HvSnapshotHiveToOffsetArray
 *     HvTrimHive
 *     HvWriteExternal
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpGetCellMap(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9

  v2 = a1 + 632LL * (a2 >> 31);
  if ( a2 + (a2 & 0x80000000) >= *(_DWORD *)(v2 + 280) )
  {
    return 0LL;
  }
  else
  {
    return *(_QWORD *)(*(_QWORD *)(v2 + 288) + 8LL * ((a2 >> 21) & 0x3FF)) + 24LL * ((a2 >> 12) & 0x1FF);
  }
}
