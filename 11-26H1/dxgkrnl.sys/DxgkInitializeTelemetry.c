/*
 * XREFs of ?DxgkInitializeTelemetry@@YAXXZ
 * Callers:
 *     DriverEntry
 * Callees:
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

void __fastcall DxgkInitializeTelemetry(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r8

  TlgRegisterAggregateProviderEx((char *)&dword_140168660, 0LL, a3, 2);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_140168628,
    (__int64)EnableDxgkrnlTelemetryProviderCallback,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1401685F0, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_140168580,
    (__int64)&EnableDriverDiagnosticsTelemetryProviderCallback<0>,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_140168548,
    (__int64)&EnableDriverDiagnosticsTelemetryProviderCallback<1>,
    0LL);
  TlgRegisterAggregateProviderEx((char *)&dword_1401685B8, (__int64)EnableDisplayTelemetryProviderCallback, v3, 1);
}
