/*
 * XREFs of IppCleanupTimerManager @ 0x14018F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupTimerManager()
{
  KeCancelTimer(&IppTimer);
  KeFlushQueuedDpcs();
  if ( IppPerProcessorCounts )
  {
    ExFreePoolWithTag(IppPerProcessorCounts, 0x74747049u);
    IppPerProcessorCounts = 0LL;
  }
}
