/*
 * XREFs of RtlpGenericRandomPatternWorker
 * Callers:
 *     RtlScrubMemory
 * Callees:
 *     RtlpSeedGlfsr
 */

char __fastcall RtlpGenericRandomPatternWorker(unsigned __int64 a1)
{
  unsigned __int64 *v2; // rbx
  __int64 v3; // rbp
  __int64 *v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // r9
  unsigned __int64 v8; // r8
  __int64 CFlushSize; // rdx
  __int64 v10; // r8
  char *i; // rdx
  unsigned __int64 *j; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  char *k; // rdx
  unsigned __int64 *v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 *v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  char *m; // rdx
  unsigned __int64 *v24; // r9
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  char *n; // rdx
  unsigned __int64 *v29; // r8
  unsigned __int64 v30; // rax
  unsigned __int64 *v31; // r9
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // r8
  char *ii; // rdx
  unsigned __int64 *v36; // r9
  unsigned __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // r8
  char *jj; // rdx
  unsigned __int64 *v41; // rax
  signed __int32 v42[18]; // [rsp+0h] [rbp-48h] BYREF

  v2 = (unsigned __int64 *)(a1 + 4096);
  v3 = 0LL;
LABEL_2:
  if ( (unsigned int)v3 >= 5 )
  {
    return 1;
  }
  v4 = GlfsrXorLookupTables[v3];
  v5 = RtlpSeedGlfsr();
  v6 = v5;
  v7 = (unsigned __int64 *)a1;
  if ( a1 < (unsigned __int64)v2 )
  {
    v8 = v5;
    do
    {
      *v7++ = v8;
      v8 = v4[v8 & 0xF] ^ (v8 >> 4);
    }
    while ( v7 < v2 );
  }
  CFlushSize = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)CFlushSize )
  {
    v10 = (unsigned int)CFlushSize;
    _InterlockedOr(v42, 0);
    for ( i = (char *)(a1 & ~(CFlushSize - 1)); i < (char *)v2; i += v10 )
    {
      _mm_clflush(i);
    }
  }
  for ( j = (unsigned __int64 *)a1; j < v2; ++j )
  {
    if ( *(_DWORD *)j != (_DWORD)v5 )
    {
      return 0;
    }
    *(_DWORD *)j = v5;
    if ( *((_DWORD *)j + 1) != HIDWORD(v5) )
    {
      return 0;
    }
    *((_DWORD *)j + 1) = HIDWORD(v5);
    v5 = v4[v5 & 0xF] ^ (v5 >> 4);
  }
  v14 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v14 )
  {
    v15 = (unsigned int)v14;
    _InterlockedOr(v42, 0);
    for ( k = (char *)(a1 & ~(v14 - 1)); k < (char *)v2; k += v15 )
    {
      _mm_clflush(k);
    }
  }
  v17 = (unsigned __int64 *)a1;
  v18 = v6;
  while ( v17 < v2 )
  {
    if ( *v17 != v18 )
    {
      return 0;
    }
    ++v17;
    v18 = v4[v18 & 0xF] ^ (v18 >> 4);
  }
  v19 = (unsigned __int64 *)a1;
  v20 = v6;
  if ( a1 < (unsigned __int64)v2 )
  {
    do
    {
      *v19++ = ~v20;
      v20 = v4[v20 & 0xF] ^ (v20 >> 4);
    }
    while ( v19 < v2 );
  }
  v21 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v21 )
  {
    v22 = (unsigned int)v21;
    _InterlockedOr(v42, 0);
    for ( m = (char *)(a1 & ~(v21 - 1)); m < (char *)v2; m += v22 )
    {
      _mm_clflush(m);
    }
  }
  v24 = (unsigned __int64 *)a1;
  v25 = v6;
  if ( a1 < (unsigned __int64)v2 )
  {
    do
    {
      *v24++ = v25;
      v25 = v4[v25 & 0xF] ^ (v25 >> 4);
    }
    while ( v24 < v2 );
  }
  v26 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v26 )
  {
    v27 = (unsigned int)v26;
    _InterlockedOr(v42, 0);
    for ( n = (char *)(a1 & ~(v26 - 1)); n < (char *)v2; n += v27 )
    {
      _mm_clflush(n);
    }
  }
  v29 = (unsigned __int64 *)a1;
  v30 = v6;
  while ( v29 < v2 )
  {
    if ( *v29 != v30 )
    {
      return 0;
    }
    ++v29;
    v30 = v4[v30 & 0xF] ^ (v30 >> 4);
  }
  v31 = v2;
  v32 = v6;
  do
  {
    *--v31 = ~v32;
    v32 = v4[v32 & 0xF] ^ (v32 >> 4);
  }
  while ( v31 != (unsigned __int64 *)a1 );
  v33 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v33 )
  {
    v34 = (unsigned int)v33;
    _InterlockedOr(v42, 0);
    for ( ii = (char *)(a1 & ~(v33 - 1)); ii < (char *)v2; ii += v34 )
    {
      _mm_clflush(ii);
    }
  }
  v36 = v2;
  v37 = v6;
  do
  {
    *--v36 = v37;
    v37 = v4[v37 & 0xF] ^ (v37 >> 4);
  }
  while ( v36 != (unsigned __int64 *)a1 );
  v38 = KeGetCurrentPrcb()->CFlushSize;
  if ( (_DWORD)v38 )
  {
    v39 = (unsigned int)v38;
    _InterlockedOr(v42, 0);
    for ( jj = (char *)(a1 & ~(v38 - 1)); jj < (char *)v2; jj += v39 )
    {
      _mm_clflush(jj);
    }
  }
  v41 = v2;
  while ( *((_DWORD *)v41 - 1) == HIDWORD(v6) )
  {
    if ( *(_DWORD *)--v41 != (_DWORD)v6 )
    {
      break;
    }
    v6 = v4[v6 & 0xF] ^ (v6 >> 4);
    if ( v41 == (unsigned __int64 *)a1 )
    {
      v3 = (unsigned int)(v3 + 1);
      goto LABEL_2;
    }
  }
  return 0;
}
