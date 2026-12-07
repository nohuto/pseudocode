/*
 * XREFs of IdpDeleteStateEntry
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpVerifyIdleCallback
 * Callees:
 *     IdpDerefStateEntry
 *     WfpHashtableRemove
 *     WfpRestructureHashtable
 *     WfpStopTimer
 */

unsigned __int64 __fastcall IdpDeleteStateEntry(__int64 a1)
{
  WfpHashtableRemove(&gIdpStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
  WfpRestructureHashtable(&gIdpStateTable);
  *(_DWORD *)(a1 + 248) |= 1u;
  if ( !WfpStopTimer(gIdpTimerManager, a1 + 56) )
  {
    IdpDerefStateEntry((volatile signed __int32 *)a1);
  }
  return IdpDerefStateEntry((volatile signed __int32 *)a1);
}
