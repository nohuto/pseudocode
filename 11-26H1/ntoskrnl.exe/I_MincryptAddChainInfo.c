/*
 * XREFs of I_MincryptAddChainInfo
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     ExAllocatePool2
 *     I_MincryptFreeChainInfo
 *     memmove
 */

__int64 __fastcall I_MincryptAddChainInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        char *Src,
        const void **a10)
{
  unsigned int v10; // r12d
  __int64 v11; // rdi
  unsigned int v16; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v18; // rsi
  char *v19; // rbp
  char *v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // rbx
  unsigned int v24; // ebp
  __int64 v25; // rbx
  int v26; // ecx
  __int64 v27; // rcx
  char *v28; // rdi
  unsigned int i; // r14d
  __int64 v30; // rbx
  unsigned int v31; // eax
  void *v32; // rcx

  v10 = a5;
  v11 = a4 + a3;
  if ( !((_DWORD)v11 + a5) )
  {
    I_MincryptFreeChainInfo(*(void **)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
    return 0LL;
  }
  v16 = a2 + 104;
  if ( a2 + 104 < a2 )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v16, 'rcIC');
  v18 = Pool2;
  if ( Pool2 )
  {
    v19 = Src;
    *Pool2 = v16;
    Pool2[13] = a6;
    Pool2[8] = a3;
    *((_QWORD *)Pool2 + 3) = Pool2 + 26;
    v20 = (char *)&Pool2[4 * v11 + 26];
    v21 = 0LL;
    if ( a3 )
    {
      v22 = 0;
      do
      {
        v23 = 2LL * v22;
        memmove(v20, *(const void **)(a7 + 16LL * v22 + 8), *(unsigned int *)(a7 + 16LL * v22));
        *(_QWORD *)&v18[4 * v22++ + 28] = v20;
        v18[2 * v23 + 26] = *(_DWORD *)(a7 + 8 * v23);
        v20 += (*(unsigned int *)(a7 + 8 * v23) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v22 < a3 );
      v19 = Src;
      v21 = v22;
      v10 = a5;
    }
    v18[4] = a4;
    *((_QWORD *)v18 + 1) = &v18[4 * v21 + 26];
    if ( a4 )
    {
      v24 = 0;
      do
      {
        v25 = 2LL * v24;
        memmove(v20, *(const void **)(a8 + 16LL * v24 + 8), *(unsigned int *)(a8 + 16LL * v24));
        v26 = v24++;
        v27 = 2LL * (a3 + v26);
        *(_QWORD *)&v18[2 * v27 + 28] = v20;
        v18[2 * v27 + 26] = *(_DWORD *)(a8 + 8 * v25);
        v20 += (*(unsigned int *)(a8 + 8 * v25) + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v24 < a4 );
      v19 = Src;
      v10 = a5;
    }
    if ( a10 )
    {
      memmove(v20, a10[1], *(unsigned int *)a10);
      *((_QWORD *)v18 + 8) = v20;
      v18[14] = *(_DWORD *)a10;
      v20 += (*(unsigned int *)a10 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    else
    {
      *(_OWORD *)(v18 + 14) = 0LL;
    }
    *((_QWORD *)v18 + 5) = v20;
    v18[12] = v10;
    memmove(v20, v19, 120LL * v10);
    v28 = &v20[120 * v10];
    for ( i = 0; i < v10; ++i )
    {
      v30 = 120LL * i;
      if ( *(_WORD *)&v19[v30 + 80] )
      {
        memmove(v28, *(const void **)&v19[v30 + 72], *(unsigned __int16 *)&v19[v30 + 80]);
        *(_QWORD *)(*((_QWORD *)v18 + 5) + v30 + 72) = v28;
        v28 += *(unsigned __int16 *)&v19[v30 + 80];
      }
      if ( *(_WORD *)&v19[v30 + 96] )
      {
        memmove(v28, *(const void **)&v19[v30 + 88], *(unsigned __int16 *)&v19[v30 + 96]);
        *(_QWORD *)(*((_QWORD *)v18 + 5) + v30 + 88) = v28;
        v28 += *(unsigned __int16 *)&v19[v30 + 96];
      }
      v31 = *(_DWORD *)&v19[v30 + 104];
      if ( v31 )
      {
        memmove(v28, *(const void **)&v19[v30 + 112], v31);
        *(_QWORD *)(*((_QWORD *)v18 + 5) + v30 + 112) = v28;
        v28 += *(unsigned int *)&v19[v30 + 104];
      }
    }
    v32 = *(void **)(a1 + 16);
    if ( v32 )
    {
      I_MincryptFreeChainInfo(v32);
    }
    *(_QWORD *)(a1 + 16) = v18;
    return 0LL;
  }
  return 3221225495LL;
}
