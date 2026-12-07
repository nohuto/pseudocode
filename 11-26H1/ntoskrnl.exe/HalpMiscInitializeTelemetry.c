/*
 * XREFs of HalpMiscInitializeTelemetry
 * Callers:
 *     HalpMiscInitSystem
 * Callees:
 *     EtwRegister
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 HalpMiscInitializeTelemetry()
{
  if ( EtwRegister(&HAL_ETW_PROVIDER, 0LL, 0LL, &HalpDiagnosticEventHandle) >= 0 )
  {
    HalpDiagnosticEventsRegistered = 1;
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E024B8, 0LL, 0LL);
  return 0LL;
}
