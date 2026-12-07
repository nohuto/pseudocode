/*
 * XREFs of IovFreeIrpTracker
 * Callers:
 *     ViIovPluginUnload
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY IovFreeIrpTracker()
{
  PSLIST_ENTRY result; // rax

  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList(&IovIrpTrackerPageHead);
    if ( !result )
    {
      break;
    }
    ExFreePoolWithTag(result, 0);
  }
  IovIrpTrackerPageHead = 0LL;
  IovIrpTrackerHead = 0LL;
  IovIrpTrackerCount = 0;
  return result;
}
