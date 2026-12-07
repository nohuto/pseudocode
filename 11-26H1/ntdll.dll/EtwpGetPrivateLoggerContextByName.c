/*
 * XREFs of EtwpGetPrivateLoggerContextByName
 * Callers:
 *     EtwpGetPrivateLoggerContext
 *     EtwpStartUmLogger
 * Callees:
 *     EtwpDemuxUmTraceHandle
 *     RtlEqualUnicodeString
 */

__int64 __fastcall EtwpGetPrivateLoggerContextByName(PCUNICODE_STRING String2, _QWORD *a2)
{
  unsigned int i; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+50h] [rbp+8h]

  *a2 = 0LL;
  if ( String2 )
  {
    for ( i = 0; i < 0x40; ++i )
    {
      v8 = i & 0xFFFF7FFF;
      if ( EtwpLoggerArray )
      {
        v5 = 16LL * (i & 0xFFFF7FFF);
        _InterlockedIncrement((volatile signed __int32 *)(v5 + EtwpLoggerArray + 8));
        v6 = *(_QWORD *)(v5 + EtwpLoggerArray);
        if ( (v6 & 1) == 0 )
        {
          if ( RtlEqualUnicodeString((PCUNICODE_STRING)(v6 + 136), String2, 1u) )
          {
            *a2 = v6;
            return 0LL;
          }
          v5 = 16LL * i;
        }
        _InterlockedDecrement((volatile signed __int32 *)(v5 + EtwpLoggerArray + 8));
      }
    }
  }
  return 4201LL;
}
