/*
 * XREFs of EfspCheckBarePFileHeader @ 0x1C01E9070
 * Callers:
 *     EfspGetHeaderType @ 0x1C01E9428 (EfspGetHeaderType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspCheckBarePFileHeader(char *Source1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  int v7; // esi

  v3 = 0;
  *a3 = 0;
  v7 = 0;
  if ( a2 > 0x12 )
  {
    if ( RtlCompareMemory(Source1, ".pfile", 6uLL) == 6 )
    {
      v7 = 2;
    }
    else
    {
      if ( RtlCompareMemory(Source1, ".appx_", 6uLL) != 6 )
        goto LABEL_12;
      v7 = 3;
    }
    if ( *(_DWORD *)(Source1 + 6) != 2 || *(_DWORD *)(Source1 + 10) != 1 )
      return (unsigned int)-1073739509;
    if ( *(_DWORD *)(Source1 + 14) >= 0xFFFFFFEE
      || *(_DWORD *)(Source1 + 14) + 58 < (unsigned int)(*(_DWORD *)(Source1 + 14) + 18) )
    {
      return (unsigned int)-1073741675;
    }
    if ( a2 < *(_DWORD *)(Source1 + 14) + 58 )
      return (unsigned int)-1073739509;
LABEL_12:
    *a3 = v7;
    return v3;
  }
  return (unsigned int)-1073739509;
}
