/*
 * XREFs of IppCleanupTimerManager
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
    ExFreePoolWithTag(IppPerProcessorCounts, 'ttpI');
    IppPerProcessorCounts = 0LL;
  }
}
