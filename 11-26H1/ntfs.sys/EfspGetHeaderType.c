/*
 * XREFs of EfspGetHeaderType
 * Callers:
 *     EfspGetEfsStreamForWrite
 *     EfsSetEfsStreamInfo
 *     SetEfsData
 * Callees:
 *     EfspCheckBarePFileHeader
 *     EfspTraceLogAssert
 */

__int64 __fastcall EfspGetHeaderType(_DWORD *a1, unsigned int a2, int *a3, _BYTE *a4)
{
  int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // r8
  int v13; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  v13 = 0;
  *a4 = 0;
  v8 = EfspCheckBarePFileHeader((__int64)a1, a2, &v13);
  if ( v8 < 0 )
  {
    goto LABEL_13;
  }
  v9 = v13;
  if ( !v13 )
  {
    v10 = a2 - 33;
    if ( (unsigned int)v10 > 0x3FFDF )
    {
      v12 = 4442LL;
      goto LABEL_12;
    }
    if ( a1[2] == 6 )
    {
      if ( *a1 < 0x5Au )
      {
        EfspTraceLogAssert(v10, 6, 4522LL, 0xC000090B);
        v8 = -1073739509;
        goto LABEL_13;
      }
      v8 = EfspCheckBarePFileHeader((__int64)(a1 + 8), a2 - 32, &v13);
      if ( v8 < 0 )
      {
LABEL_13:
        *a3 = 0;
        return (unsigned int)v8;
      }
      v9 = v13;
      if ( v13 )
      {
        *a4 = 1;
        goto LABEL_9;
      }
      v12 = 4471LL;
LABEL_12:
      v8 = -1073739509;
      EfspTraceLogAssert(v10, 6, v12, 0xC000090B);
      goto LABEL_13;
    }
    v9 = 1;
  }
LABEL_9:
  *a3 = v9;
  if ( v8 < 0 )
  {
    goto LABEL_13;
  }
  return (unsigned int)v8;
}
