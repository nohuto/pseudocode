/*
 * XREFs of FsLibUninitializeRangeLock @ 0x1C0004F2C
 * Callers:
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 */

void __fastcall FsLibUninitializeRangeLock(PVOID *a1)
{
  if ( *a1 )
  {
    ExFreeToNPagedLookasideList(&FsLibRangeLockLookasideList, *a1);
    *a1 = 0LL;
  }
}
