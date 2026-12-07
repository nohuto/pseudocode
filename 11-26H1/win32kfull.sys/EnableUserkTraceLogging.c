/*
 * XREFs of EnableUserkTraceLogging
 * Callers:
 *     <none>
 * Callees:
 *     TlgRegisterAggregateProviderEx
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 EnableUserkTraceLogging()
{
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0AF8, 0LL, 0LL);
  TlgRegisterAggregateProviderEx();
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
    (char *)&dword_1403B0AC0,
    (__int64)InputCoreProviderCallback,
    0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0B68, 0LL, 0LL);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0B30, 0LL, 0LL);
  return TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1403B0A50, 0LL, 0LL);
}
