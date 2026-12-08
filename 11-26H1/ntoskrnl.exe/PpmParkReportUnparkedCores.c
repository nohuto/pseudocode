/*
 * XREFs of PpmParkReportUnparkedCores
 * Callers:
 *     <none>
 * Callees:
 *     PpmCheckQueuePhaseActions
 *     RtlSubtractAffinityEx
 */

void PpmParkReportUnparkedCores()
{
  if ( PpmIsParkingEnabled )
  {
    if ( (unsigned int)RtlSubtractAffinityEx(
                         &PpmPerfChangedCoreParkingMask,
                         &PpmPerfNewCoreParkingMask,
                         (struct _KAFFINITY_EX *)PpmPerfNewUnparkedMask) )
    {
      PpmCheckQueuePhaseActions((struct _KAFFINITY_EX *)PpmPerfNewUnparkedMask, 1);
    }
  }
}
