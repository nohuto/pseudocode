/*
 * XREFs of PrExtLogToTelemetry
 * Callers:
 *     HalpProcInitSystem
 * Callees:
 *     PrpWriteTraceLoggingEvent
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall PrExtLogToTelemetry(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v5[2]; // [rsp+30h] [rbp-28h]

  if ( IsTraceloggingEnabled
    || (v2 = -1073741637,
        (IsTraceloggingEnabled = (int)TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(
                                        (__int64)&dword_140E09720,
                                        0LL,
                                        0LL) >= 0) != 0) )
  {
    v4 = MCUpdateRegistryData;
    v5[0] = xmmword_140EFC830;
    *(_OWORD *)((char *)v5 + 12) = *(__int128 *)((char *)&xmmword_140EFC830 + 12);
    PrpWriteTraceLoggingEvent((__int64)&v4, a2);
    return 0;
  }
  return v2;
}
