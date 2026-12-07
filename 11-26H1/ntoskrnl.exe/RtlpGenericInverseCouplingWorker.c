/*
 * XREFs of RtlpGenericInverseCouplingWorker
 * Callers:
 *     RtlScrubMemory
 * Callees:
 *     <none>
 */

char __fastcall RtlpGenericInverseCouplingWorker(unsigned int a1, unsigned int a2, unsigned int *a3)
{
  __int64 v3; // r11
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r15
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r12
  __int64 CFlushSize; // rcx
  __int64 v11; // rdx
  char *i; // rcx
  char *v13; // rax
  char *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rdx
  char *j; // rcx
  char *k; // rax
  char *v19; // rdx
  unsigned __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rbx
  void *v23; // rbp
  __int64 v24; // rcx
  __int64 v25; // rdx
  char *v26; // rcx
  unsigned __int64 v27; // rbx
  void *v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rdx
  char *m; // rcx
  _DWORD *n; // rax
  __int64 v33; // rcx
  __int64 v34; // rdx
  char *ii; // rcx
  _DWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  char *jj; // rcx
  signed __int32 v41[6]; // [rsp+0h] [rbp-18h] BYREF

  v3 = a2;
  v5 = (unsigned __int64)a3;
  v6 = 1023LL;
  v7 = (unsigned __int8)a3 & 4;
  if ( ((unsigned __int8)a3 & 4) != 0 )
  {
    *a3 = a1;
    v8 = 1023LL;
    ++a3;
  }
  else
  {
    v8 = 1024LL;
  }
  v9 = a1 | ((unsigned __int64)a1 << 32);
  memset64(a3, v9, v8 >> 1);
  if ( (v8 & 1) != 0 )
  {
    a3[v8 - 1] = a1;
  }
  CFlushSize = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)CFlushSize )
  {
    v11 = (unsigned int)CFlushSize;
    _InterlockedOr(v41, 0);
    for ( i = (char *)(v5 & ~(CFlushSize - 1)); (unsigned __int64)i < v5 + 4096; i += v11 )
    {
      _mm_clflush(i);
    }
  }
  v13 = (char *)v5;
  v14 = (char *)(v5 + 4096);
  while ( v13 < v14 )
  {
    if ( *(_DWORD *)v13 != a1 )
    {
      return 0;
    }
    *(_DWORD *)v13 = a1;
    v13 += 4;
  }
  v15 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v15 )
  {
    v16 = (unsigned int)v15;
    _InterlockedOr(v41, 0);
    for ( j = (char *)(v5 & ~(v15 - 1)); j < v14; j += v16 )
    {
      _mm_clflush(j);
    }
  }
  for ( k = (char *)v5; k < v14; k += 4 )
  {
    if ( *(_DWORD *)k != a1 )
    {
      return 0;
    }
  }
  v19 = (char *)v5;
  if ( v7 )
  {
    *(_DWORD *)v5 = a1;
    v19 = (char *)(v5 + 4);
    v20 = 511LL;
    v21 = 1LL;
    v22 = 4088LL;
  }
  else
  {
    v20 = 512LL;
    v21 = 0LL;
    v22 = 4092LL;
  }
  v23 = (void *)(v5 + 4);
  memset64(v19, v9, v20);
  if ( v21 )
  {
    *(_DWORD *)&v19[v22] = a1;
  }
  v24 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v24 )
  {
    v25 = (unsigned int)v24;
    _InterlockedOr(v41, 0);
    v26 = (char *)(v5 & ~(v24 - 1));
    if ( v26 < v14 )
    {
      do
      {
        _mm_clflush(v26);
        v26 += v25;
      }
      while ( v26 < v14 );
      v23 = (void *)(v5 + 4);
    }
  }
  if ( v7 )
  {
    *(_DWORD *)v5 = v3;
    v27 = 1023LL;
    v28 = v23;
  }
  else
  {
    v27 = 1024LL;
    v28 = (void *)v5;
  }
  memset64(v28, v3 | (v3 << 32), v27 >> 1);
  if ( (v27 & 1) != 0 )
  {
    *((_DWORD *)v28 + v27 - 1) = v3;
  }
  v29 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v29 )
  {
    v30 = (unsigned int)v29;
    _InterlockedOr(v41, 0);
    for ( m = (char *)(v5 & ~(v29 - 1)); (unsigned __int64)m < v5 + 4096; m += v30 )
    {
      _mm_clflush(m);
    }
  }
  for ( n = (_DWORD *)v5; (unsigned __int64)n < v5 + 4096; ++n )
  {
    if ( *n != (_DWORD)v3 )
    {
      return 0;
    }
  }
  if ( v7 )
  {
    *(_DWORD *)v5 = a1;
  }
  else
  {
    v6 = 1024LL;
    v23 = (void *)v5;
  }
  memset64(v23, v9, v6 >> 1);
  if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)v23 + v6 - 1) = a1;
  }
  v33 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v33 )
  {
    v34 = (unsigned int)v33;
    _InterlockedOr(v41, 0);
    for ( ii = (char *)(v5 & ~(v33 - 1)); ii < v14; ii += v34 )
    {
      _mm_clflush(ii);
    }
  }
  v36 = (_DWORD *)(v5 + 4096);
  do
  {
    *--v36 = v3;
  }
  while ( v36 != (_DWORD *)v5 );
  v37 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v37 )
  {
    v38 = (unsigned int)v37;
    _InterlockedOr(v41, 0);
    for ( jj = (char *)(v5 & ~(v37 - 1)); jj < v14; jj += v38 )
    {
      _mm_clflush(jj);
    }
  }
  while ( v5 < (unsigned __int64)v14 )
  {
    if ( *(_DWORD *)v5 != (_DWORD)v3 )
    {
      return 0;
    }
    v5 += 4LL;
  }
  return 1;
}
