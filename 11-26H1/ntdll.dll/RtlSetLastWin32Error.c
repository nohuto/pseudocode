/*
 * XREFs of RtlSetLastWin32Error
 * Callers:
 *     EtwCreateTraceInstanceId
 *     EtwEventActivityIdControl
 *     EtwEventRegister
 *     EtwGetTraceEnableFlags
 *     EtwGetTraceEnableLevel
 *     EtwGetTraceLoggerHandle
 *     EtwNotificationRegister
 *     EtwNotificationUnregister
 *     EtwpSetProviderTraits
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwRegisterTraceGuidsW
 *     EtwUnregisterTraceGuids
 *     EvtIntReportEventWorker
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     RtlpWnfWalkUserSubscriptionList
 *     RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 *     SbObtainTraceHandle
 *     SbSelectProcedure
 *     TppSetTimer
 * Callees:
 *     RtlpLogSetLastWin32ErrorEvent
 */

void RtlSetLastWin32Error(LONG Win32Error)
{
  struct _TEB *v1; // rax

  v1 = NtCurrentTeb();
  if ( g_dwLastErrorToBreakOn && Win32Error == g_dwLastErrorToBreakOn )
  {
    __debugbreak();
  }
  if ( v1->LastErrorValue != Win32Error )
  {
    v1->LastErrorValue = Win32Error;
    if ( Win32Error )
    {
      if ( Win32Error != 997 )
      {
        if ( g_isErrorOriginProviderEnabled )
        {
          RtlpLogSetLastWin32ErrorEvent(Win32Error);
        }
      }
    }
  }
}
