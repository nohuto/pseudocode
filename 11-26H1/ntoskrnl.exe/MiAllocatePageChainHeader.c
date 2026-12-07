/*
 * XREFs of MiAllocatePageChainHeader
 * Callers:
 *     MiCreatePageChainsForNode
 * Callees:
 *     ExAllocatePoolMm
 *     MiInitializeAffinityWalker
 */

_DWORD *__fastcall MiAllocatePageChainHeader(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v4; // r15
  __int64 v5; // rsi
  _DWORD *result; // rax
  _DWORD *v7; // rbx
  unsigned int v8; // r8d
  __int64 v9; // rsi
  __int64 i; // rdx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int j; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  _DWORD *v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // eax

  v2 = *(unsigned int *)(a2 + 28);
  v4 = *(_QWORD *)(a2 + 16);
  v5 = *(unsigned __int16 *)(a1 + 16);
  result = ExAllocatePoolMm(
             64LL,
             v4 + 136 * (v2 + 4) + 48 * v5,
             1834641741LL,
             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v7 = result;
  if ( result )
  {
    v8 = v5;
    *(_QWORD *)result = *(_QWORD *)a2;
    result[21] = *(_DWORD *)(a2 + 8);
    result[20] = *(_DWORD *)(a2 + 12);
    v9 = 16 * v5;
    result[5] = *(_DWORD *)(a2 + 24);
    for ( i = 0LL; i != 3; ++i )
    {
      v11 = *(_DWORD *)(a2 + 4 * i + 36);
      v12 = 8 * i;
      v7[v12 + 100] = v11;
    }
    for ( j = 0; j < (unsigned int)v2; *(_QWORD *)&v7[v15 + 144] = v7 )
    {
      v14 = j++;
      v15 = 34 * v14;
      *(_QWORD *)&v7[v15 + 168] = 0LL;
      *(_QWORD *)&v7[v15 + 164] = 0x3FFFFFFFFFLL;
      *(_QWORD *)&v7[v15 + 166] = 0x3FFFFFFFFFLL;
    }
    v7[30] = v7[20];
    v16 = &v7[34 * v2 + 136];
    v7[31] = v7[21];
    v17 = 0LL;
    do
    {
      v18 = v17++;
      v18 *= 32LL;
      *(_QWORD *)((char *)v7 + v18 + 416) = v16;
      v16 = (_DWORD *)((char *)v16 + v9);
      *(_DWORD *)((char *)v7 + v18 + 412) = v8;
    }
    while ( v17 != 3 );
    v19 = MiInitializeAffinityWalker(*(_QWORD *)v7, (__int64)(v7 + 30), v8, v7[20]);
    v7[7] = v19;
    v7[6] = v19;
    if ( v4 )
    {
      *((_QWORD *)v7 + 62) = v16;
    }
    v7[23] = 1;
    return v7;
  }
  return result;
}
