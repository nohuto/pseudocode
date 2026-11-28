/*
 * XREFs of IdpDeleteStateEntry @ 0x1402866F4
 * Callers:
 *     IdpDeleteAllStateEntries @ 0x14028666C (IdpDeleteAllStateEntries.c)
 *     IdpVerifyIdleCallback @ 0x1402869D0 (IdpVerifyIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x14010DA90 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x140186CC0 (WfpStopTimer.c)
 *     IdpDerefStateEntry @ 0x140286754 (IdpDerefStateEntry.c)
 */

__int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
    IdpDerefStateEntry(a1);
  return IdpDerefStateEntry(a1);
}
