/*
 * XREFs of EfspCheckBarePFileHeader
 * Callers:
 *     EfsGetEfsStreamInfo
 *     EfsGetFileAndStreamTransition
 *     EfspGetHeaderType
 *     EfsReadEfsData
 * Callees:
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspCheckBarePFileHeader(__int64 Source1, unsigned int a2, int *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rsi
  int v7; // ebp
  __int64 v9; // r8

  v3 = 0;
  *a3 = 0;
  v6 = Source1;
  v7 = 0;
  if ( a2 <= 0x12 )
  {
    v9 = 4575LL;
    goto LABEL_15;
  }
  if ( RtlCompareMemory((const void *)Source1, ".pfile", 6uLL) == 6 )
  {
    v7 = 2;
  }
  else
  {
    if ( RtlCompareMemory((const void *)v6, ".appx_", 6uLL) != 6 )
    {
LABEL_11:
      *a3 = v7;
      return v3;
    }
    v7 = 3;
  }
  if ( *(_DWORD *)(v6 + 6) != 2 || *(_DWORD *)(v6 + 10) != 1 )
  {
    v9 = 4617LL;
    goto LABEL_15;
  }
  if ( *(_DWORD *)(v6 + 14) < 0xFFFFFFEE )
  {
    Source1 = (unsigned int)(*(_DWORD *)(v6 + 14) + 58);
    if ( (unsigned int)Source1 >= *(_DWORD *)(v6 + 14) + 18 )
    {
      if ( a2 >= (unsigned int)Source1 )
      {
        goto LABEL_11;
      }
      v9 = 4640LL;
LABEL_15:
      v3 = -1073739509;
      EfspTraceLogAssert(Source1, 6, v9, 0xC000090B);
      return v3;
    }
  }
  return (unsigned int)-1073741675;
}
