/*
 * XREFs of PfSnPrefetchCacheCtxStart
 * Callers:
 *     PfSnPrefetchCacheEntryGet
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PfSnPrefetchCacheCtxStart(__int64 a1)
{
  char *Pool2; // rax
  __int64 v4; // rdi
  __int64 i; // r10
  __int64 v6; // rsi
  _QWORD *v7; // r9
  _QWORD *v8; // rdi
  _QWORD *v9; // rcx
  __int64 v10; // [rsp+68h] [rbp+10h]

  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1000uLL, 'fPcC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( (Pool2 + 256 >= Pool2 ? 0x20 : 0) != 0 )
  {
    memset64(Pool2, a1 | 1, (Pool2 + 256 >= Pool2 ? 0x100 : 0) / 8uLL);
  }
  v4 = 0LL;
  for ( i = -1LL << (*(_BYTE *)(a1 + 4) & 0x1F); (unsigned int)v4 < *(_DWORD *)(a1 + 4) >> 5; v4 = (unsigned int)(v4 + 1) )
  {
    v6 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v7 = *(_QWORD **)(v6 + 8 * v4);
      if ( ((unsigned __int8)v7 & 1) != 0 )
      {
        break;
      }
      *(_QWORD *)(v6 + 8 * v4) = *v7;
      v10 = i & v7[1];
      *v7 = *(_QWORD *)&Pool2[8
                            * ((37
                              * (37
                               * (37
                                * (37 * (37 * (37 * (37 * (_BYTE)v10 + BYTE1(v10)) + BYTE2(v10)) + BYTE3(v10))
                                 + BYTE4(v10))
                                + BYTE5(v10))
                               + BYTE6(v10))
                              + HIBYTE(v10)
                              + 79) & 0x1F)];
      *(_QWORD *)&Pool2[8
                      * ((37
                        * (37
                         * (37
                          * (37 * (37 * (37 * (37 * (_BYTE)v10 + BYTE1(v10)) + BYTE2(v10)) + BYTE3(v10)) + BYTE4(v10))
                          + BYTE5(v10))
                         + BYTE6(v10))
                        + HIBYTE(v10)
                        + 79) & 0x1F)] = v7;
    }
  }
  *(_QWORD *)(a1 + 8) = Pool2;
  v8 = (_QWORD *)((unsigned __int64)(Pool2 + 263) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a1 + 4) & 0x1F | 0x400;
  v9 = &v8[15 * ((unsigned int)((_DWORD)Pool2 - (_DWORD)v8 + 4096) / 0x78uLL)];
  while ( v8 < v9 )
  {
    *v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = v8;
    v8 += 15;
  }
  return 0LL;
}
