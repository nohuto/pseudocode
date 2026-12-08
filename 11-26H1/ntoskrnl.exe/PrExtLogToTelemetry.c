/*
 * XREFs of PrExtLogToTelemetry
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     PrpWriteTraceLoggingEvent
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 PrExtLogToTelemetry()
{
  unsigned int v0; // ebx
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v3[2]; // [rsp+30h] [rbp-28h]

  if ( IsTraceloggingEnabled
    || (v0 = -1073741637,
        (IsTraceloggingEnabled = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                        (__int64)&dword_140E09720,
                                        0LL,
                                        0LL) >= 0) != 0) )
  {
    v2 = MCUpdateRegistryData;
    v3[0] = xmmword_140EFC830;
    *(_OWORD *)((char *)v3 + 12) = *(__int128 *)((char *)&xmmword_140EFC830 + 12);
    PrpWriteTraceLoggingEvent((__int64)&v2);
    return 0;
  }
  return v0;
}
