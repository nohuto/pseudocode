/*
 * XREFs of WfpAlepDeferredCleanupWorkQueueRoutine @ 0x1C006FEF0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAlepDeleteDeferredEntries @ 0x1C0070040 (WfpAlepDeleteDeferredEntries.c)
 */

__int64 __fastcall WfpAlepDeferredCleanupWorkQueueRoutine(__int64 a1)
{
  __int64 v1; // rbx

  v1 = a1 - 648;
  while ( !(unsigned __int8)WfpAlepDeleteDeferredEntries(v1) )
    ;
  return WfpAlepBalanceHashTable();
}
