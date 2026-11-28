/*
 * XREFs of ??1?$static_lazy@VFlightSettingsTelemetryClass@@@details@wil@@QEAA@XZ @ 0x18000C438
 * Callers:
 *     ??__Fwrapper@?1??Instance@FlightSettingsTelemetryClass@@KAPEAV1@XZ@YAXXZ @ 0x1800173F0 (--__Fwrapper@-1--Instance@FlightSettingsTelemetryClass@@KAPEAV1@XZ@YAXXZ.c)
 * Callees:
 *     ??_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z @ 0x1800E32E0 (--_GImeSettingsTraceLoggingTelemetry@@UEAAPEAXI@Z.c)
 */

unsigned int __fastcall wil::details::static_lazy<FlightSettingsTelemetryClass>::~static_lazy<FlightSettingsTelemetryClass>(
        __int64 a1)
{
  unsigned int result; // eax
  __int64 fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  fPending = a1;
  result = InitOnceBeginInitialize(
             &`FlightSettingsTelemetryClass::Instance'::`2'::wrapper,
             0,
             (PBOOL)&fPending,
             &Context);
  if ( result )
  {
    if ( !(_DWORD)fPending )
      return (unsigned int)ImeSettingsTraceLoggingTelemetry::`scalar deleting destructor'(
                             (ImeSettingsTraceLoggingTelemetry *)Context,
                             0);
  }
  return result;
}
