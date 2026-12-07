/*
 * XREFs of IovFreeIrpStackTracker
 * Callers:
 *     ViIovPluginUnload
 * Callees:
 *     ExFreePoolWithTag
 *     RtlpInterlockedPopEntrySList
 */

PSLIST_ENTRY IovFreeIrpStackTracker()
{
  PSLIST_ENTRY result; // rax

  while ( 1 )
  {
    result = RtlpInterlockedPopEntrySList(&IovIrpStackTrackerPageHead);
    if ( !result )
    {
      break;
    }
    ExFreePoolWithTag(result, 0);
  }
  IovIrpStackTrackerPageHead = 0LL;
  IovIrpStackTrackerHead = 0LL;
  IovIrpStackTrackerCount = 0;
  return result;
}
