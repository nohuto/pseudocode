/*
 * XREFs of EtwpShutdownPrivateLoggers
 * Callers:
 *     RtlExitUserProcess
 * Callees:
 *     __security_check_cookie
 *     EtwpDemuxUmTraceHandle
 *     EtwpStopUmLogger
 *     memset$thunk$772440563353939046
 */

void EtwpShutdownPrivateLoggers()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // [rsp+20h] [rbp-D8h]
  int v6; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v7; // [rsp+38h] [rbp-C0h]
  int v8; // [rsp+5Ch] [rbp-9Ch]

  if ( EtwpLoggerArray )
  {
    memset_thunk_772440563353939046(&v6, 0, 0xB0uLL);
    v6 = 176;
    v0 = 0;
    v8 = 0x20000;
    do
    {
      v5 = v0 & 0xFFFF7FFF;
      if ( EtwpLoggerArray )
      {
        v1 = 16LL * (v0 & 0xFFFF7FFF);
        _InterlockedIncrement((volatile signed __int32 *)(v1 + EtwpLoggerArray + 8));
        v2 = *(_QWORD *)(v1 + EtwpLoggerArray);
        if ( (v2 & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v1 + EtwpLoggerArray + 8));
        }
        else
        {
          v3 = *(unsigned int *)(v2 + 308);
          v4 = 16LL * *(unsigned int *)(v2 + 20);
          _InterlockedDecrement((volatile signed __int32 *)(v4 + EtwpLoggerArray + 8));
          if ( (v3 & 0x400) == 0 )
          {
            v7 = v0;
            EtwpStopUmLogger(v4, v3, v2, (__int64)&v6);
          }
        }
      }
      ++v0;
    }
    while ( v0 < 0x40 );
  }
}
