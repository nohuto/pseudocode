/*
 * XREFs of IopCreateCmResourceList
 * Callers:
 *     IopAllocateLegacyBootResources
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

char *__fastcall IopCreateCmResourceList(__int64 a1, int a2, int a3, _QWORD *a4)
{
  unsigned int *v4; // r14
  int v6; // eax
  __int64 v8; // r15
  __int64 v9; // rbp
  int v10; // r9d
  _DWORD *v11; // rsi
  _DWORD *v12; // rcx
  int v13; // r10d
  _DWORD *v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rax
  SIZE_T v17; // rbp
  char *Pool2; // rbx
  _DWORD *v20; // rax
  _DWORD *v21; // r15
  char *v22; // r13
  unsigned int v23; // ebp
  char *i; // r12
  int v25; // edx
  _DWORD *v26; // rcx
  size_t j; // rdi
  __int64 v28; // rax

  v4 = (unsigned int *)IopInitHalResources;
  v6 = a3;
  v8 = 4LL;
  v9 = 0LL;
  v10 = *(_DWORD *)IopInitHalResources;
  v11 = (char *)IopInitHalResources + 4;
  v12 = (char *)IopInitHalResources + 4;
  if ( !*(_DWORD *)IopInitHalResources )
  {
    goto LABEL_29;
  }
  do
  {
    v13 = v12[3];
    v14 = v12 + 4;
    v15 = 16LL;
    if ( v13 )
    {
      do
      {
        v16 = 20LL;
        if ( *(_BYTE *)v14 == 5 )
        {
          v16 = (unsigned int)v14[1] + 20LL;
        }
        v15 += v16;
        v14 = (_DWORD *)((char *)v14 + v16);
        --v13;
      }
      while ( v13 );
      v6 = a3;
    }
    if ( *v12 == a2 && v12[1] == v6 )
    {
      v9 += v15;
    }
    v8 += v15;
    v12 = (_DWORD *)((char *)v12 + v15);
    --v10;
  }
  while ( v10 );
  if ( !v9 )
  {
LABEL_29:
    *a4 = IopInitHalResources;
    return 0LL;
  }
  v17 = v9 + 4;
  if ( v17 == v8 )
  {
    *a4 = 0LL;
    return (char *)v4;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v17, '  pP');
  if ( !Pool2 )
  {
    *a4 = 0LL;
    return 0LL;
  }
  v20 = ExAllocatePool2(POOL_FLAG_PAGED, v8 - v17 + 4, '  pP');
  *a4 = v20;
  v21 = v20;
  if ( !v20 )
  {
    ExFreePoolWithTag(Pool2, 0);
    return 0LL;
  }
  *(_DWORD *)Pool2 = 0;
  v22 = (char *)(v20 + 1);
  *v20 = 0;
  v23 = 0;
  for ( i = Pool2 + 4; v23 < *v4; ++v23 )
  {
    v25 = v11[3];
    v26 = v11 + 4;
    for ( j = 16LL; v25; --v25 )
    {
      v28 = 20LL;
      if ( *(_BYTE *)v26 == 5 )
      {
        v28 = (unsigned int)v26[1] + 20LL;
      }
      j += v28;
      v26 = (_DWORD *)((char *)v26 + v28);
    }
    if ( *v11 == a2 && v11[1] == a3 )
    {
      ++*(_DWORD *)Pool2;
      memmove(i, v11, j);
      i += j;
    }
    else
    {
      ++*v21;
      memmove(v22, v11, j);
      v22 += j;
    }
    v11 = (_DWORD *)((char *)v11 + j);
  }
  return Pool2;
}
