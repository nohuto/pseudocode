/*
 * XREFs of DestroyProcessInfoEditionRundown
 * Callers:
 *     <none>
 * Callees:
 *     ?TraceLoggingProcessUsageOnTerminationEvent@@YAXQEAUtagPROCESSINFO@@@Z
 */

void __fastcall DestroyProcessInfoEditionRundown(struct tagPROCESSINFO *a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a1 )
  {
    if ( *((_DWORD *)a1 + 228) )
    {
      TraceLoggingProcessUsageOnTerminationEvent(a1, a2, a3, a4);
      *((_DWORD *)a1 + 228) = 0;
    }
  }
}
