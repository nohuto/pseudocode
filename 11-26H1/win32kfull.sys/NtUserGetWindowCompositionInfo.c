/*
 * XREFs of NtUserGetWindowCompositionInfo
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 NtUserGetWindowCompositionInfo()
{
  ULONG v0; // eax

  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 18514);
  v0 = RtlNtStatusToDosError(STATUS_INVALID_HANDLE);
  UserSetLastError(v0);
  return 0LL;
}
