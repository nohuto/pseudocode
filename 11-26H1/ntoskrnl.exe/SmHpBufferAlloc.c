/*
 * XREFs of SmHpBufferAlloc
 * Callers:
 *     SmHpChunkAlloc
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     SmBinaryArrayGrow
 *     SmHpBufferUpdateFullness
 */

char *__fastcall SmHpBufferAlloc(_DWORD *a1)
{
  _QWORD *Pool3; // rsi
  unsigned int v3; // r8d
  __int64 v4; // rcx
  char *v5; // rdi
  _WORD *v6; // r9
  __int16 v7; // r8
  _WORD *v8; // rdx
  unsigned __int64 i; // rcx
  unsigned int v11; // edx

  Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x1000uLL, 'BCms', &ExtendedParameters, 1u);
  if ( !Pool3 )
  {
    return 0LL;
  }
  v3 = a1[136];
  if ( v3 != -1 )
  {
    _BitScanReverse((unsigned int *)&v4, v3);
    v5 = (char *)(*(_QWORD *)&a1[2 * v4] + 16LL * (v3 ^ (1 << v4)));
    a1[136] = *((_DWORD *)v5 + 2);
    goto LABEL_4;
  }
  v11 = a1[64];
  if ( v11 > a1[65] )
  {
    v5 = 0LL;
    goto LABEL_14;
  }
  v5 = SmBinaryArrayGrow((__int64)a1, v11);
  if ( !v5 )
  {
LABEL_14:
    ExFreePoolWithTag(Pool3, 0);
    return v5;
  }
  v3 = a1[64];
  a1[64] = v3 + 1;
LABEL_4:
  *((_DWORD *)Pool3 + 5) = 0;
  *((_DWORD *)Pool3 + 4) = v3;
  v6 = v5 + 8;
  Pool3[1] = Pool3;
  v7 = 0;
  *Pool3 = Pool3;
  *((_QWORD *)v5 + 1) = 0LL;
  *(_QWORD *)v5 = Pool3;
  v8 = (_WORD *)((char *)Pool3 + (unsigned int)a1[70]);
  for ( i = (unsigned __int64)v8 + (unsigned int)a1[68]; i <= (unsigned __int64)(Pool3 + 512); i += (unsigned int)a1[68] )
  {
    ++v7;
    *v6 = (_WORD)v8 - (_WORD)Pool3;
    v6 = v8;
    v8 = (_WORD *)i;
  }
  *v6 = -1;
  SmHpBufferUpdateFullness((__int64)a1, (__int64)v5, v7);
  return v5;
}
