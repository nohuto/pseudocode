/*
 * XREFs of RtlFreeHeapFull
 * Callers:
 *     RtlFreeHeap
 *     RtlFreeHeapExport
 * Callees:
 *     RtlpFreeNTHeapInternal
 *     RtlpHeapFatalExceptionFilter
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlFreeHeapFull(unsigned __int64 a1, int a2, unsigned __int64 a3)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( (a1 & a3) == 0 )
  {
    if ( !a3 )
    {
      return 1LL;
    }
    if ( !a1 )
    {
      RtlpLogHeapFailure(19, 0LL, a3, 0LL, 0LL, 0LL);
    }
  }
  if ( *(_DWORD *)(a1 + 16) != -571548178 )
  {
    return (unsigned int)RtlpFreeNTHeapInternal((_DWORD *)a1, a3, a2);
  }
  return v6;
}
