/*
 * XREFs of rimObsCopyMessage
 * Callers:
 *     rimObsDeliverInputToObserver
 *     rimObsPopInputMessage
 *     rimObsPushInputMessage
 * Callees:
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimObsCalculateObserverMessageSize
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall rimObsCopyMessage(_DWORD *Source, int a2, volatile void **a3, unsigned int a4)
{
  SIZE_T v4; // rbx
  unsigned int v8; // eax
  int v9; // r12d

  v4 = a4;
  v8 = rimObsCalculateObserverMessageSize(Source);
  v9 = *Source;
  if ( (unsigned int)v4 < v8 )
  {
    return 3221225507LL;
  }
  if ( !v9 && v4 < *((_QWORD *)Source + 3) + 48LL )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 168);
  }
  if ( a2 )
  {
    ProbeForWrite(a3, v4, 2u);
    memset(a3, 0, v4);
    RtlCopyToUser(a3, Source, 0x30uLL);
    if ( !v9 && *((_QWORD *)Source + 5) )
    {
      RtlWriteULong64ToUser((WPP_TRACE_CONTROL_BLOCK *)(a3 + 5), (__int64)(a3 + 6));
      RtlCopyToUser(a3[5], *((volatile void **)Source + 5), *((_QWORD *)Source + 3));
    }
  }
  else
  {
    memset(a3, 0, v4);
    *(_OWORD *)a3 = *(_OWORD *)Source;
    *((_OWORD *)a3 + 1) = *((_OWORD *)Source + 1);
    *((_OWORD *)a3 + 2) = *((_OWORD *)Source + 2);
    if ( !v9 )
    {
      if ( *((_QWORD *)Source + 5) )
      {
        a3[5] = a3 + 6;
        memmove(a3 + 6, *((const void **)Source + 5), *((_QWORD *)Source + 3));
      }
    }
  }
  return 0LL;
}
