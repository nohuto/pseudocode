/*
 * XREFs of RtlpGenericStrideWorker
 * Callers:
 *     RtlScrubMemory
 * Callees:
 *     <none>
 */

char __fastcall RtlpGenericStrideWorker(int a1, int a2, __int64 a3, unsigned __int64 a4)
{
  unsigned int v4; // r15d
  unsigned __int64 v5; // r10
  unsigned __int64 v7; // r12
  int v8; // esi
  unsigned int v10; // ebx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbp
  __int64 v13; // rcx
  _DWORD *i; // rcx
  __int64 CFlushSize; // rcx
  __int64 v16; // rdx
  char *j; // rcx
  __int64 v18; // rcx
  _DWORD *v19; // r9
  unsigned __int64 v20; // rcx
  char *v21; // r8
  _DWORD *v22; // r8
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  char *ii; // rcx
  _DWORD *jj; // rcx
  unsigned __int64 v30; // r9
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rbx
  _DWORD *v33; // rdi
  unsigned __int64 m; // rcx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rax
  _DWORD *v37; // rdi
  unsigned __int64 n; // rcx
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rax
  _DWORD *v41; // rdi
  unsigned __int64 k; // rcx
  signed __int32 v43[16]; // [rsp+0h] [rbp-40h] BYREF
  unsigned __int64 v46; // [rsp+68h] [rbp+28h]

  v4 = 0;
  v5 = a4 + 4096;
  v7 = a4 >> 2;
  v8 = a2;
  v46 = a4 >> 2;
  while ( v4 < 6 )
  {
    v10 = 2 * v4;
    v11 = v7 % 0xC;
    v12 = 2 * v4 - v7 % 0xC;
    v13 = (unsigned int)v12;
    if ( v7 % 0xC > 2 * v4 )
    {
      v13 = (unsigned int)(v12 + 12);
    }
    for ( i = (_DWORD *)(a4 + 4 * v13); (unsigned __int64)i < v5; i += 12 )
    {
      *i = a1;
      i[1] = a1;
    }
    CFlushSize = KeGetCurrentPrcb()->CFlushSize;
    if ( (_DWORD)CFlushSize )
    {
      v16 = (unsigned int)CFlushSize;
      _InterlockedOr(v43, 0);
      for ( j = (char *)(a4 & ~(CFlushSize - 1)); (unsigned __int64)j < v5; j += v16 )
      {
        _mm_clflush(j);
      }
    }
    v18 = (unsigned int)v12;
    if ( (unsigned int)v11 > v10 )
    {
      v18 = (unsigned int)(v12 + 12);
    }
    v19 = (_DWORD *)(a4 + 4 * v18);
    if ( (unsigned __int64)v19 > v5 )
    {
      v19 = (_DWORD *)v5;
    }
    v20 = ((unsigned __int64)v19 - a4 + 3) >> 2;
    if ( a4 > (unsigned __int64)v19 )
    {
      v20 = 0LL;
    }
    if ( v20 )
    {
      v39 = ((unsigned __int64)v19 - a4 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( a4 > (unsigned __int64)v19 )
      {
        v39 = 0LL;
      }
      v40 = v39 / 4;
      v41 = (_DWORD *)a4;
      v21 = (char *)(a4 + v39);
      for ( k = v40; k; --k )
      {
        *v41++ = v8;
      }
    }
    else
    {
      v21 = (char *)a4;
    }
    v22 = v21 + 8;
    if ( (unsigned __int64)v19 < v5 )
    {
      v23 = v5 - 4LL * ((unsigned int)((__int64)(v5 - (_QWORD)v19) >> 2) % 0xC);
      if ( v19 != (_DWORD *)v23 )
      {
        v30 = (unsigned __int64)(v19 + 12);
        if ( (unsigned __int64)v22 < v23 )
        {
          do
          {
            v31 = (v30 - (unsigned __int64)v22 + 3) >> 2;
            if ( (unsigned __int64)v22 > v30 )
            {
              v31 = 0LL;
            }
            if ( v31 )
            {
              v32 = (v30 - (_QWORD)v22 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
              v33 = v22;
              if ( (unsigned __int64)v22 > v30 )
              {
                v32 = 0LL;
              }
              v22 = (_DWORD *)((char *)v22 + v32);
              for ( m = v32 / 4; m; --m )
              {
                *v33++ = a2;
              }
            }
            v22 += 2;
            v30 += 48LL;
          }
          while ( (unsigned __int64)v22 < v23 );
          v7 = v46;
          v5 = a4 + 4096;
          v10 = 2 * v4;
        }
      }
      v8 = a2;
    }
    v24 = (v5 - (unsigned __int64)v22 + 3) >> 2;
    if ( (unsigned __int64)v22 > v5 )
    {
      v24 = 0LL;
    }
    if ( v24 )
    {
      v35 = (v5 - (_QWORD)v22 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (unsigned __int64)v22 > v5 )
      {
        v35 = 0LL;
      }
      v36 = v35;
      v37 = v22;
      for ( n = v36 / 4; n; --n )
      {
        *v37++ = v8;
      }
    }
    v25 = KeGetCurrentPrcb()->CFlushSize;
    if ( (_DWORD)v25 )
    {
      v26 = (unsigned int)v25;
      _InterlockedOr(v43, 0);
      for ( ii = (char *)(a4 & ~(v25 - 1)); (unsigned __int64)ii < v5; ii += v26 )
      {
        _mm_clflush(ii);
      }
    }
    if ( (unsigned int)v11 > v10 )
    {
      v12 = (unsigned int)(v12 + 12);
    }
    for ( jj = (_DWORD *)(a4 + 4 * v12); (unsigned __int64)jj < v5; jj += 12 )
    {
      if ( *jj != a1 || jj[1] != a1 )
      {
        return 0;
      }
    }
    ++v4;
  }
  return 1;
}
