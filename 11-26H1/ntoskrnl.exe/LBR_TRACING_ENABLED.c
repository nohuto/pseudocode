/*
 * XREFs of LBR_TRACING_ENABLED
 * Callers:
 *     EtwpLogSystemEventUnsafe
 * Callees:
 *     <none>
 */

char __fastcall LBR_TRACING_ENABLED(__int64 a1, __int16 a2)
{
  __int64 i; // r8

  if ( (*(_DWORD *)(a1 + 816) & 0x8000) != 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(*(_QWORD *)(a1 + 1072) + 8LL); i = (unsigned int)(i + 1) )
    {
      if ( *(_WORD *)(*(_QWORD *)(a1 + 1072) + 2 * i + 12) == a2 )
      {
        return 1;
      }
    }
  }
  return 0;
}
