/*
 * XREFs of HvpMapEntryGetFreeBin
 * Callers:
 *     HvFreeHivePartial
 *     HvpDropPagedBins
 *     HvpFindNextDirtyBlock
 *     HvpMarkDirty
 *     HvpResetPageProtection
 *     HvpSetRangeProtection
 *     HvpTruncateBins
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpMapEntryGetFreeBin(_DWORD *a1)
{
  if ( (a1[5] & 2) != 0 )
  {
    return *(_QWORD *)a1;
  }
  else
  {
    return 0LL;
  }
}
