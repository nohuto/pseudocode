/*
 * XREFs of WheaProcessWaitingETWEvents
 * Callers:
 *     KiMcheckAlternateReturn
 * Callees:
 *     WheaFlushETWEventsAddWorkRtn
 *     WheapProcessWaitingETWEvents
 */

void WheaProcessWaitingETWEvents()
{
  if ( KeGetCurrentIrql() )
  {
    if ( WheaFlushETWEventsInitialized )
    {
      WheaFlushETWEventsAddWorkRtn();
    }
  }
  else
  {
    WheapProcessWaitingETWEvents();
  }
}
