/*
 * XREFs of PpmCheckUpdateDeliveredPerformanceIfTracingEnabled
 * Callers:
 *     <none>
 * Callees:
 *     EtwEventEnabled
 *     PpmCheckSnapAllDeliveredPerformance
 */

void PpmCheckUpdateDeliveredPerformanceIfTracingEnabled()
{
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_DELIVERED_PERF_CHANGE) )
    {
      PpmCheckSnapAllDeliveredPerformance();
    }
  }
}
