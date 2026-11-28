/*
 * XREFs of NtfsHasResourceWaiters @ 0x1400320A8
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1400BEE30 (NtfsConsolidateAllFileRecords.c)
 *     NtfsScanEntireBitmap @ 0x14013B0A0 (NtfsScanEntireBitmap.c)
 * Callees:
 *     <none>
 */

bool __fastcall NtfsHasResourceWaiters(__int64 a1)
{
  return ExGetExclusiveWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL))
      || ExGetSharedWaiterCount((PERESOURCE)(*(_QWORD *)(a1 + 104) + 64LL)) != 0;
}
