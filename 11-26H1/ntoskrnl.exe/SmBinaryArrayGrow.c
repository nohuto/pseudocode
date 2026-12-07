/*
 * XREFs of SmBinaryArrayGrow
 * Callers:
 *     SmHpBufferAlloc
 * Callees:
 *     ExAllocatePool3
 *     memset_0
 */

char *__fastcall SmBinaryArrayGrow(__int64 a1, unsigned int a2)
{
  __int64 v2; // r14
  unsigned int v4; // ecx
  char *v5; // rdi
  __int64 v6; // rbp
  int v7; // ebx
  char *Pool3; // rax

  v2 = a1;
  _BitScanReverse((unsigned int *)&a1, a2);
  if ( v4 < 0x20 )
  {
    v5 = *(char **)(v2 + 8 * a1);
    v6 = (unsigned int)a1;
    v7 = 1 << a1;
    if ( v5 )
    {
      return &v5[16 * (a2 ^ v7)];
    }
    Pool3 = (char *)ExAllocatePool3(POOL_FLAG_NON_PAGED, (unsigned int)(16 * v7), 'ABms', &ExtendedParameters, 1u);
    v5 = Pool3;
    if ( Pool3 )
    {
      memset_0(Pool3, 0, (unsigned int)(16 * v7));
      *(_QWORD *)(v2 + 8 * v6) = v5;
      return &v5[16 * (a2 ^ v7)];
    }
  }
  return 0LL;
}
