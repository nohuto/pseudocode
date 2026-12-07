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
                         (__int64)PpmPerfNewUnparkedMask) )
    {
      PpmCheckQueuePhaseActions((__int64)PpmPerfNewUnparkedMask, 1);
    }
  }
}
