/*
 * XREFs of EtwpGetFlagExtension
 * Callers:
 *     EtwpCheckForPoolTagFilterExtension
 *     EtwpCheckForStackTracingExtension
 *     EtwpStartLogger
 *     EtwpUpdateLoggerGroupMasks
 *     EtwpUpdatePerProcessTracing
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall EtwpGetFlagExtension(__int64 a1, __int16 a2)
{
  int v2; // eax
  unsigned __int16 *v3; // r8
  unsigned __int16 i; // r9

  v2 = *(_DWORD *)(a1 + 72);
  if ( v2 < 0 )
  {
    v3 = (unsigned __int16 *)((unsigned __int16)v2 + a1 + 4);
    for ( i = 0; i < *(_WORD *)((unsigned __int16)v2 + a1 + 2); ++i )
    {
      if ( v3[1] == a2 )
      {
        return v3;
      }
      v3 += 2 * *v3;
    }
  }
  return 0LL;
}
