/*
 * XREFs of ExStopRecordingIRTimerExpiries
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     ExFreePoolWithTag
 *     ExpGetIRTimerDesc
 *     PoDiagTraceIRTimerSleepStudyRundown
 */

void ExStopRecordingIRTimerExpiries()
{
  _DWORD *v0; // rbx
  __int64 v1; // rbp
  unsigned int i; // edi
  __int16 v3; // si
  wchar_t **IRTimerDesc; // r14
  int v5; // ecx

  v0 = (_DWORD *)_InterlockedExchange64(&ExpIRTimerExpiryCounts, 0LL);
  if ( v0 )
  {
    v1 = 0LL;
    for ( i = 0; i < 0x14; ++i )
    {
      v3 = 0;
      IRTimerDesc = ExpGetIRTimerDesc(i);
      if ( *((_BYTE *)IRTimerDesc + 16) )
      {
        do
        {
          v5 = v0[v1];
          if ( v5 )
          {
            PoDiagTraceIRTimerSleepStudyRundown(v5, v3, *IRTimerDesc);
          }
          v1 = (unsigned int)(v1 + 1);
          ++v3;
        }
        while ( (unsigned __int16)v3 < *((unsigned __int8 *)IRTimerDesc + 16) );
      }
    }
    ExFreePoolWithTag(v0, 'iTxE');
  }
}
