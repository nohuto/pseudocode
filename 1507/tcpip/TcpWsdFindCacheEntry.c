/*
 * XREFs of TcpWsdFindCacheEntry @ 0x1C012ACEC
 * Callers:
 *     TcpWsdProcessConnectionSetup @ 0x1C00301B4 (TcpWsdProcessConnectionSetup.c)
 *     TcpWsdProcessConnectionTeardown @ 0x1C0040EC4 (TcpWsdProcessConnectionTeardown.c)
 *     TcpWsdProcessConnectionWsNegotiationFailure @ 0x1C012B1D4 (TcpWsdProcessConnectionWsNegotiationFailure.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0070674 (TcpQueryMicrosecondCount.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     TcpWsdAnalyzeCacheEntry @ 0x1C012A8C8 (TcpWsdAnalyzeCacheEntry.c)
 *     TcpWsdInitializeCacheEntry @ 0x1C012AFC0 (TcpWsdInitializeCacheEntry.c)
 */

char __fastcall TcpWsdFindCacheEntry(__int64 a1, char a2, __int64 a3, int a4, int **a5)
{
  char v6; // di
  __int64 v8; // rcx
  void *v9; // r15
  _DWORD *v10; // r13
  int *v11; // r12
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  size_t v14; // r8
  char *v15; // rcx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v17; // r9d
  unsigned __int64 v18; // r14
  __int64 v19; // rbx
  int *v20; // rsi
  SIZE_T v21; // rax
  int v22; // r10d
  char v23; // al
  int v25[2]; // [rsp+40h] [rbp-38h]
  __int64 Source2; // [rsp+48h] [rbp-30h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-28h] BYREF
  int v28; // [rsp+60h] [rbp-18h]
  unsigned int v29; // [rsp+C0h] [rbp+48h]

  v6 = 0;
  v8 = a3 - (_QWORD)TcpWsdCache - 256;
  v9 = 0LL;
  *a5 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Source2 = 0LL;
  v27[0] = 0LL;
  v27[1] = 0LL;
  v28 = 0;
  v12 = (__int64)((unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 7;
  *(_QWORD *)v25 = (v12 >> 63) + v12;
  v13 = *(_QWORD *)(a1 + 16);
  if ( *(_WORD *)(v13 + 24) == 2 )
  {
    WORD1(Source2) = *(_WORD *)(a1 + 114);
    LOWORD(Source2) = 2;
    v14 = *(unsigned __int16 *)(v13 + 72);
    v15 = (char *)&Source2 + 4;
  }
  else
  {
    LOWORD(Source2) = *(_WORD *)(v13 + 24);
    WORD1(Source2) = *(_WORD *)(a1 + 114);
    v14 = *(unsigned __int16 *)(v13 + 72);
    v15 = (char *)v27;
  }
  memmove(v15, *(const void **)(*(_QWORD *)(a1 + 24) + 16LL), v14);
  MicrosecondCount = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0);
  v29 = 0;
  v17 = 0;
  v18 = MicrosecondCount / 0x3E8;
  v19 = a3 + 40;
  do
  {
    v20 = (int *)(v19 - 32);
    if ( *(int *)v19 <= 0 )
    {
      v22 = a4;
    }
    else
    {
      v21 = RtlCompareMemory((const void *)(v19 - 32), &Source2, 0x1CuLL);
      v22 = a4;
      if ( v21 == 28 && *(_DWORD *)(v19 - 4) == a4 )
      {
        v6 = 1;
        v20[9] = v18;
        *a5 = v20;
        return v6;
      }
      v17 = v29;
    }
    v23 = a2;
    if ( a2 )
    {
      if ( *(_DWORD *)v19 )
      {
        if ( *(_DWORD *)v19 == 2 || *(_DWORD *)v19 == 4 )
        {
          if ( *(_DWORD *)(v19 + 4) - (int)v18 + 240000 < 0
            && (*(_DWORD *)v19 != 4
             || (*(_BYTE *)(v19 + 28) & 3) != 3
             || *(unsigned int *)(v19 + 12) <= (unsigned __int64)(unsigned int)(2 * *(_DWORD *)(v19 + 8)))
            && (!v11 || *(_DWORD *)(v19 + 4) - v11[9] < 0) )
          {
            v11 = (int *)(v19 - 32);
          }
        }
        else if ( *(_DWORD *)v19 == 5 && (!v10 || *(_DWORD *)(v19 + 4) - v10[9] < 0) )
        {
          v10 = (_DWORD *)(v19 - 32);
        }
      }
      else if ( !v9 )
      {
        v9 = (void *)(v19 - 32);
      }
      v23 = a2;
    }
    ++v17;
    v19 += 72LL;
    v29 = v17;
  }
  while ( v17 < 0xA );
  if ( v23 )
  {
    if ( v9 )
    {
      TcpWsdInitializeCacheEntry(v9, v22, 8, v25[0], v17);
      *a5 = (int *)v9;
    }
    else if ( v11 )
    {
      TcpWsdAnalyzeCacheEntry(v25[0], ((__int64)v11 - a3 - 8) / 72, v11);
      TcpWsdInitializeCacheEntry(v11, a4, 7, v25[0], ((__int64)v11 - a3 - 8) / 72);
      *a5 = v11;
    }
    else if ( v10 )
    {
      TcpWsdInitializeCacheEntry(v10, v22, 7, v25[0], v17);
      *a5 = v10;
    }
  }
  return v6;
}
