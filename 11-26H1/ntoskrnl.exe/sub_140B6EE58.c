/*
 * XREFs of sub_140B6EE58
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140B6EE58(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int *v7; // rdx
  unsigned int *v8; // rcx
  unsigned int i; // r9d
  __int64 v10; // rax
  unsigned int *v11; // r8
  __int64 *v12; // rdi
  bool v13; // cc
  __int64 v14; // rdi
  unsigned int j; // r9d
  size_t v17; // rcx
  unsigned int *v18; // r8
  const wchar_t *v19; // r9
  __int64 v20; // rdx
  size_t v21; // r14
  PVOID Pool2; // rax
  void *v23; // rsi
  unsigned int *v24; // rcx
  unsigned int k; // r9d
  size_t v26; // rdx
  unsigned int *v27; // r8
  const wchar_t *v28; // r13
  __int64 v29; // rdx
  size_t v30; // rbx
  void *v31; // r15
  PVOID v32; // rax
  int v33; // ebx
  _DWORD *v34; // rax
  __int64 v35; // r9
  unsigned int v36; // r10d
  unsigned int v37; // eax
  unsigned __int64 v38; // rdx
  unsigned int m; // ecx
  unsigned int v40; // eax
  const wchar_t *Src; // [rsp+30h] [rbp-58h]
  size_t pcbLength; // [rsp+90h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v10 + 4);
    if ( v8 < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v12 = 0LL;
  if ( (_DWORD)v10 )
  {
    v12 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v13 = *(_DWORD *)a1 <= 4u;
  v6 = -1073741811;
  v14 = *v12;
  pcbLength = 0LL;
  if ( !v13 )
  {
    for ( j = 0; ; ++j )
    {
      v17 = *v7;
      v18 = v7 + 1;
      if ( j >= 4 )
      {
        break;
      }
      if ( v18 < v7 )
      {
        return (unsigned int)-1073741675;
      }
      v7 = (unsigned int *)((char *)v7 + v17 + 4);
      if ( v7 < v18 )
      {
        return (unsigned int)-1073741675;
      }
    }
    if ( v18 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v19 = 0LL;
    if ( (_DWORD)v17 )
    {
      v19 = (const wchar_t *)(v7 + 1);
    }
    Src = v19;
    if ( !(_DWORD)v17
      || (v17 & 1) != 0
      || v19[(v17 >> 1) - 1]
      || StringCbLengthW(v19, v17, &pcbLength) < 0
      || pcbLength + 2 != v20 )
    {
      return (unsigned int)-1073741762;
    }
    v21 = pcbLength >> 1;
    if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
    {
      return (unsigned int)-1073741762;
    }
    pcbLength = (unsigned int)(2 * v21 + 2);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, ' SLS');
    v23 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    memmove(Pool2, Src, pcbLength);
    v24 = *(unsigned int **)(a1 + 8);
    pcbLength = 0LL;
    if ( !v24 || *(_DWORD *)a1 <= 5u )
    {
LABEL_56:
      v31 = 0LL;
LABEL_57:
      if ( v23 )
      {
        ExFreePoolWithTag(v23, 0);
      }
      if ( v31 )
      {
        ExFreePoolWithTag(v31, 0);
      }
      return v6;
    }
    for ( k = 0; ; ++k )
    {
      v26 = *v24;
      v27 = v24 + 1;
      if ( k >= 5 )
      {
        break;
      }
      if ( v27 < v24 )
      {
        goto LABEL_64;
      }
      v24 = (unsigned int *)((char *)v24 + v26 + 4);
      if ( v24 < v27 )
      {
        goto LABEL_64;
      }
    }
    if ( v27 < v24 )
    {
LABEL_64:
      v6 = -1073741675;
      goto LABEL_56;
    }
    if ( !(_DWORD)v26
      || (v28 = (const wchar_t *)(v24 + 1),
          (v26 & 1) != 0
       || *((_WORD *)v27 + (v26 >> 1) - 1)
       || StringCbLengthW(v28, v26, &pcbLength) < 0
       || pcbLength + 2 != v29) )
    {
      v6 = -1073741762;
      goto LABEL_56;
    }
    v30 = pcbLength >> 1;
    if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
    {
      v6 = -1073741762;
      goto LABEL_56;
    }
    pcbLength = (unsigned int)(2 * v30 + 2);
    v32 = ExAllocatePool2(POOL_FLAG_PAGED, pcbLength, ' SLS');
    v31 = v32;
    if ( !v32 )
    {
      v6 = -1073741801;
      goto LABEL_56;
    }
    memmove(v32, v28, pcbLength);
    v33 = guard_dispatch_icall_no_overrides((unsigned int)(2 * v21 + 2), v23, (unsigned int)(2 * v30 + 2), v31);
    if ( v33 >= 0 )
    {
      if ( qword_140FD73F0 )
      {
        v33 = guard_dispatch_icall_no_overrides((__int64)v23);
        if ( v33 == -1073741198 )
        {
          v33 = 0;
        }
      }
      else
      {
        v33 = -1073741637;
      }
    }
    a4[1] = 20;
    v34 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
    if ( !v34 )
    {
      v6 = -1073741801;
      goto LABEL_57;
    }
    *((_QWORD *)a4 + 1) = v34;
    *a4 = 0;
    if ( v34 + 1 >= v34 )
    {
      if ( v34 + 2 <= (_DWORD *)((char *)v34 + (unsigned int)a4[1]) )
      {
        *v34 = 4;
        v34[1] = v33 | 0x10000000;
        ++*a4;
        v35 = *((_QWORD *)a4 + 1);
        v36 = *a4;
        if ( !v35 )
        {
          v37 = a4[1];
          if ( v37 + 12 >= v37 )
          {
            a4[1] = v37 + 12;
            *a4 = v36 + 1;
            v6 = 0;
            goto LABEL_57;
          }
          a4[1] = -1;
          goto LABEL_80;
        }
        v38 = *((_QWORD *)a4 + 1);
        for ( m = 0; m < v36; ++m )
        {
          v40 = *(_DWORD *)v38 + 4;
          if ( *(_DWORD *)v38 >= 0xFFFFFFFC || v38 + v40 < v38 )
          {
            goto LABEL_80;
          }
          v38 += v40;
        }
        if ( v38 + 4 < v38 )
        {
          goto LABEL_80;
        }
        if ( v38 + 12 <= v35 + (unsigned __int64)(unsigned int)a4[1] )
        {
          *(_DWORD *)v38 = 8;
          v6 = 0;
          *(_QWORD *)(v38 + 4) = v14;
          ++*a4;
          goto LABEL_57;
        }
      }
      v6 = -1073741789;
      goto LABEL_57;
    }
LABEL_80:
    v6 = -1073741675;
    goto LABEL_57;
  }
  return (unsigned int)-1073741811;
}
