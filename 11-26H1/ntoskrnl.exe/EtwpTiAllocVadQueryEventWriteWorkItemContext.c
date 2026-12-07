/*
 * XREFs of EtwpTiAllocVadQueryEventWriteWorkItemContext
 * Callers:
 *     EtwpTiAsyncVadQueryEventWrite
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall EtwpTiAllocVadQueryEventWriteWorkItemContext(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        void *a4,
        void *Src,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9)
{
  unsigned int v9; // esi
  unsigned int i; // r10d
  unsigned __int64 v14; // rbx
  unsigned int v15; // edx
  unsigned __int64 v16; // rbp
  unsigned int v17; // eax
  _QWORD *Pool2; // rax
  _QWORD *v19; // rdi
  __int64 v20; // rax
  unsigned int v21; // esi
  char *v22; // r13
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // rcx
  void *v26; // rcx

  v9 = 0;
  for ( i = 0; i < a3; ++i )
  {
    if ( v9 + *(_DWORD *)(a1 + 16LL * i + 8) < v9 )
    {
      return 3221225621LL;
    }
    v9 += *(_DWORD *)(a1 + 16LL * i + 8);
  }
  v14 = 16LL * a2;
  if ( v14 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  if ( (unsigned int)v14 >= 0xFFFFFFA8 )
  {
    return 3221225621LL;
  }
  v15 = v9 + v14 + 88;
  if ( v15 < (int)v14 + 88 )
  {
    return 3221225621LL;
  }
  v16 = 8LL * a6;
  if ( v16 > 0xFFFFFFFF )
  {
    return 3221225621LL;
  }
  v17 = v9 + v14 + v16 + 88;
  if ( v17 < v15 )
  {
    return 3221225621LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'nsIT');
  v19 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  Pool2[4] = Pool2 + 11;
  v20 = v9;
  v21 = 0;
  v22 = (char *)v19 + (unsigned int)v14 + 88;
  v19[5] = v22;
  for ( v19[9] = &v22[v20]; v21 < a3; v22 += *(unsigned int *)(a1 + 8 * v23 + 8) )
  {
    v23 = 2LL * v21;
    memmove(v22, *(const void **)(a1 + 16LL * v21), *(unsigned int *)(a1 + 16LL * v21 + 8));
    v24 = *(_DWORD *)(a1 + 16LL * v21++ + 8);
    v25 = v19[4];
    *(_QWORD *)(v25 + 8 * v23) = v22;
    *(_DWORD *)(v25 + 8 * v23 + 8) = v24;
    *(_DWORD *)(v25 + 8 * v23 + 12) = 0;
  }
  *((_DWORD *)v19 + 12) = a3;
  ObfReferenceObjectWithTag(a4, 'iTtE');
  v26 = (void *)v19[9];
  v19[8] = a4;
  memmove(v26, Src, (unsigned int)v16);
  v19[7] = a7;
  v19[10] = a8;
  *((_DWORD *)v19 + 13) = a6;
  *a9 = v19;
  return 0LL;
}
