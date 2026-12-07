/*
 * XREFs of CcTelemetryPeriodicTimerDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void CcTelemetryPeriodicTimerDpc()
{
  _InterlockedExchange(&dword_140F88604, 0);
  if ( !_InterlockedCompareExchange(&dword_140F88608, 1, 0) )
  {
    ExQueueWorkItem(&stru_140F88690, NormalWorkQueue);
  }
}
