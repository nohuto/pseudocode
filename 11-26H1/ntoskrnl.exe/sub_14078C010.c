/*
 * XREFs of sub_14078C010
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall sub_14078C010(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int v8; // ebx
  unsigned int *v9; // rcx
  unsigned int i; // r10d
  __int64 v11; // rax
  unsigned int *v12; // rdx
  __int64 *v13; // r10
  unsigned int j; // edx
  __int64 v15; // r9
  unsigned int *v16; // rcx
  _DWORD *v17; // rax
  __int64 v18; // rbp
  PVOID Pool2; // r15
  int v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v23; // eax
  unsigned int v24; // ecx
  _DWORD *v25; // rax
  unsigned __int64 *v26; // r14
  _DWORD *v27; // r9
  _DWORD *v28; // rdx
  unsigned int k; // ecx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned __int64 v32; // rdx
  unsigned int m; // ecx
  unsigned int v34; // eax
  unsigned int v35; // eax
  _DWORD *v36; // rdx
  unsigned int n; // ecx
  unsigned int v38; // eax
  unsigned int v39; // eax
  _DWORD *v40; // rdx
  unsigned int ii; // ecx
  unsigned int v42; // eax

  v4 = *(unsigned int **)(a1 + 8);
  if ( v4 && *(_DWORD *)a1 > 3u )
  {
    v9 = *(unsigned int **)(a1 + 8);
    for ( i = 0; ; ++i )
    {
      v11 = *v9;
      v12 = v9 + 1;
      if ( i >= 3 )
      {
        break;
      }
      if ( v12 < v9 )
      {
        return (unsigned int)-1073741675;
      }
      v9 = (unsigned int *)((char *)v9 + v11 + 4);
      if ( v9 < v12 )
      {
        return (unsigned int)-1073741675;
      }
    }
    if ( v12 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v13 = 0LL;
    if ( (_DWORD)v11 )
    {
      v13 = (__int64 *)(v9 + 1);
    }
    if ( (_DWORD)v11 != 8 )
    {
      return (unsigned int)-1073741789;
    }
    if ( *(_DWORD *)a1 > 4u )
    {
      for ( j = 0; ; ++j )
      {
        v15 = *v4;
        v16 = v4 + 1;
        if ( j >= 4 )
        {
          break;
        }
        if ( v16 < v4 )
        {
          return (unsigned int)-1073741675;
        }
        v4 = (unsigned int *)((char *)v4 + v15 + 4);
        if ( v4 < v16 )
        {
          return (unsigned int)-1073741675;
        }
      }
      if ( v16 >= v4 )
      {
        v17 = 0LL;
        if ( (_DWORD)v15 )
        {
          v17 = v4 + 1;
        }
        if ( (_DWORD)v15 != 4 )
        {
          return (unsigned int)-1073741789;
        }
        if ( *v17 != 2048 )
        {
          return (unsigned int)-1073741762;
        }
        v18 = *v13;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x800uLL, ' SLS');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741801;
        }
        if ( !qword_140FD7430 )
        {
          v8 = -1073741637;
          goto LABEL_83;
        }
        v20 = guard_dispatch_icall_no_overrides((__int64)Pool2);
        if ( v20 < 0 )
        {
          v8 = v20;
          goto LABEL_83;
        }
        v21 = *(_DWORD *)(a2 + 16);
        if ( v21 >= 0xFFFFF7C8 || (v22 = v21 + 2108, v21 + 2108 < v21 + 2104) )
        {
          v8 = -1073741675;
          goto LABEL_83;
        }
        v23 = *(_DWORD *)(a2 + 32);
        v8 = -1073741675;
        v24 = v23 + 2108 + v21;
        if ( v24 < v22 )
        {
          v8 = v24 < v22 ? 0xC0000095 : 0;
          goto LABEL_83;
        }
        if ( !a4 )
        {
          v8 = -1073741811;
LABEL_83:
          ExFreePoolWithTag(Pool2, 0);
          return v8;
        }
        *(_DWORD *)(a4 + 4) = 2080;
        v25 = ExAllocatePool2(POOL_FLAG_PAGED, 0x820uLL, ' SLS');
        if ( !v25 )
        {
          v8 = -1073741801;
          goto LABEL_83;
        }
        v26 = (unsigned __int64 *)(a4 + 8);
        *(_QWORD *)(a4 + 8) = v25;
        *(_DWORD *)a4 = 0;
        v27 = v25;
        v28 = v25;
        for ( k = 0; k < *(_DWORD *)a4; ++k )
        {
          v30 = *v28 + 4;
          if ( *v28 >= 0xFFFFFFFC || (_DWORD *)((char *)v28 + v30) < v28 )
          {
            goto LABEL_83;
          }
          v28 = (_DWORD *)((char *)v28 + v30);
        }
        if ( v28 + 1 < v28 )
        {
          goto LABEL_83;
        }
        if ( v28 + 2 <= (_DWORD *)((char *)v27 + *(unsigned int *)(a4 + 4)) )
        {
          *v28 = 4;
          v28[1] = v20 | 0x10000000;
          ++*(_DWORD *)a4;
          if ( *v26 )
          {
            v32 = *v26;
            for ( m = 0; m < *(_DWORD *)a4; ++m )
            {
              v34 = *(_DWORD *)v32 + 4;
              if ( *(_DWORD *)v32 >= 0xFFFFFFFC || v32 + v34 < v32 )
              {
                goto LABEL_83;
              }
              v32 += v34;
            }
            if ( v32 + 4 < v32 )
            {
              goto LABEL_83;
            }
            if ( v32 + 12 > *v26 + *(unsigned int *)(a4 + 4) )
            {
              goto LABEL_77;
            }
            *(_DWORD *)v32 = 8;
            *(_QWORD *)(v32 + 4) = v18;
          }
          else
          {
            v31 = *(_DWORD *)(a4 + 4);
            if ( v31 + 12 < v31 )
            {
              goto LABEL_69;
            }
            *(_DWORD *)(a4 + 4) = v31 + 12;
          }
          ++*(_DWORD *)a4;
          if ( *v26 )
          {
            v36 = (_DWORD *)*v26;
            for ( n = 0; n < *(_DWORD *)a4; ++n )
            {
              v38 = *v36 + 4;
              if ( *v36 >= 0xFFFFFFFC || (_DWORD *)((char *)v36 + v38) < v36 )
              {
                goto LABEL_83;
              }
              v36 = (_DWORD *)((char *)v36 + v38);
            }
            if ( v36 + 1 < v36 )
            {
              goto LABEL_83;
            }
            if ( (unsigned __int64)(v36 + 513) > *v26 + *(unsigned int *)(a4 + 4) )
            {
              goto LABEL_77;
            }
            *v36 = 2048;
            memmove(v36 + 1, Pool2, 0x800uLL);
          }
          else
          {
            v35 = *(_DWORD *)(a4 + 4);
            if ( v35 + 2052 < v35 )
            {
              goto LABEL_69;
            }
            *(_DWORD *)(a4 + 4) = v35 + 2052;
          }
          ++*(_DWORD *)a4;
          if ( !*v26 )
          {
            v39 = *(_DWORD *)(a4 + 4);
            if ( v39 + 8 >= v39 )
            {
              *(_DWORD *)(a4 + 4) = v39 + 8;
              ++*(_DWORD *)a4;
              v8 = 0;
              goto LABEL_83;
            }
LABEL_69:
            *(_DWORD *)(a4 + 4) = -1;
            goto LABEL_83;
          }
          v40 = (_DWORD *)*v26;
          for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
          {
            v42 = *v40 + 4;
            if ( *v40 >= 0xFFFFFFFC || (_DWORD *)((char *)v40 + v42) < v40 )
            {
              goto LABEL_83;
            }
            v40 = (_DWORD *)((char *)v40 + v42);
          }
          if ( v40 + 1 < v40 )
          {
            goto LABEL_83;
          }
          if ( (unsigned __int64)(v40 + 2) <= *v26 + *(unsigned int *)(a4 + 4) )
          {
            *v40 = 4;
            v8 = 0;
            v40[1] = 2048;
            ++*(_DWORD *)a4;
            goto LABEL_83;
          }
        }
LABEL_77:
        v8 = -1073741789;
        goto LABEL_83;
      }
      return (unsigned int)-1073741675;
    }
  }
  return (unsigned int)-1073741811;
}
