/*
 * XREFs of EfspGetHeaderType @ 0x1401F1DCC
 * Callers:
 *     EfsSetEfsStreamInfo @ 0x140119290 (EfsSetEfsStreamInfo.c)
 *     EfspGetEfsStreamForWrite @ 0x1401F03AC (EfspGetEfsStreamForWrite.c)
 *     SetEfsData @ 0x1401F3A34 (SetEfsData.c)
 * Callees:
 *     EfspCheckBarePFileHeader @ 0x1401F2DCC (EfspCheckBarePFileHeader.c)
 *     EfspTraceLogAssert @ 0x1401F3538 (EfspTraceLogAssert.c)
 */

__int64 __fastcall EfspGetHeaderType(_DWORD *a1, int a2, _DWORD *a3, _BYTE *a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // r8

  *a3 = 0;
  *a4 = 0;
  v7 = EfspCheckBarePFileHeader(a1);
  if ( v7 < 0 )
    goto LABEL_11;
  v8 = (unsigned int)(a2 - 33);
  if ( (unsigned int)v8 > 0x3FFDF )
  {
    v10 = 4442LL;
    goto LABEL_10;
  }
  if ( a1[2] == 6 )
  {
    if ( *a1 < 0x5Au )
    {
      EfspTraceLogAssert(v8, 6LL, 4522LL, 3221227787LL);
      v7 = -1073739509;
      goto LABEL_11;
    }
    v7 = EfspCheckBarePFileHeader(a1 + 8);
    if ( v7 < 0 )
    {
LABEL_11:
      *a3 = 0;
      return (unsigned int)v7;
    }
    v10 = 4471LL;
LABEL_10:
    v7 = -1073739509;
    EfspTraceLogAssert(v8, 6LL, v10, 3221227787LL);
    goto LABEL_11;
  }
  *a3 = 1;
  return (unsigned int)v7;
}
