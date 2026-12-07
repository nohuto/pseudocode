/*
 * XREFs of PopDiagTraceSleepStudyBlocker
 * Callers:
 *     PopFxLogSocSubsystemBlockingTimes
 *     PpmIdleCaptureCsVetoAccounting
 * Callees:
 *     EtwEventEnabled
 *     EtwWriteEx
 */

void __fastcall PopDiagTraceSleepStudyBlocker(PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( PopDiagSleepStudyHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_BLOCKER) )
    {
      EtwWriteEx(PopDiagSleepStudyHandle, &SLEEPSTUDY_EVT_SCENARIO_BLOCKER, 0LL, 0, 0LL, 0LL, 8u, UserData);
    }
  }
}
