/*
 * XREFs of sub_140B6F554
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140B6F554(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int *v7; // rdx
  unsigned int *v8; // rcx
  unsigned int i; // r9d
  __int64 v10; // rax
  unsigned int *v11; // r8
  __int64 *v12; // rbp
  bool v13; // cc
  __int64 v14; // rbp
  unsigned int j; // r9d
  unsigned __int64 v17; // rcx
  unsigned int *v18; // r8
  const wchar_t *v19; // r15
  size_t v20; // rdx
  __int64 v21; // rdx
  unsigned int v22; // ecx
  size_t v23; // r13
  PVOID Pool2; // rax
  void *v25; // rsi
  unsigned int *v26; // rcx
  unsigned int *v27; // rdx
  unsigned int k; // r9d
  __int64 v29; // r15
  unsigned int *v30; // r8
  unsigned int *v31; // r11
  unsigned int m; // r8d
  __int64 v33; // rax
  unsigned int *v34; // rdx
  unsigned int *v35; // r9
  int v36; // r15d
  unsigned int v37; // ecx
  unsigned int v38; // r9d
  unsigned int v39; // edx
  _DWORD *v40; // rax
  __int64 v41; // r9
  unsigned int v42; // r10d
  unsigned int v43; // eax
  unsigned __int64 v44; // rdx
  unsigned int n; // ecx
  unsigned int v46; // eax
  size_t pcbLength[11]; // [rsp+30h] [rbp-58h] BYREF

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
  pcbLength[0] = 0LL;
  if ( v13 )
  {
    return (unsigned int)-1073741811;
  }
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
  if ( !(_DWORD)v17 )
  {
    return (unsigned int)-1073741762;
  }
  v19 = (const wchar_t *)(v7 + 1);
  if ( (v17 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v20 = *v7;
  if ( *((_WORD *)v18 + (v17 >> 1) - 1) || StringCbLengthW(v19, v20, pcbLength) < 0 || pcbLength[0] + 2 != v21 )
  {
    return (unsigned int)-1073741762;
  }
  v22 = 2 * (pcbLength[0] >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength[0] >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v23 = v22;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v22, ' SLS');
  v25 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v19, v23);
  v26 = *(unsigned int **)(a1 + 8);
  if ( v26 && *(_DWORD *)a1 > 5u )
  {
    v27 = *(unsigned int **)(a1 + 8);
    for ( k = 0; ; ++k )
    {
      v29 = *v27;
      v30 = v27 + 1;
      if ( k >= 5 )
      {
        break;
      }
      if ( v30 < v27 )
      {
        goto LABEL_69;
      }
      v27 = (unsigned int *)((char *)v27 + v29 + 4);
      if ( v27 < v30 )
      {
        goto LABEL_69;
      }
    }
    if ( v30 < v27 )
    {
      goto LABEL_69;
    }
    v31 = 0LL;
    if ( (_DWORD)v29 )
    {
      v31 = v27 + 1;
    }
    if ( *(_DWORD *)a1 <= 6u )
    {
      goto LABEL_70;
    }
    for ( m = 0; ; ++m )
    {
      v33 = *v26;
      v34 = v26 + 1;
      if ( m >= 6 )
      {
        break;
      }
      if ( v34 < v26 )
      {
        goto LABEL_69;
      }
      v26 = (unsigned int *)((char *)v26 + v33 + 4);
      if ( v26 < v34 )
      {
        goto LABEL_69;
      }
    }
    if ( v34 < v26 )
    {
      goto LABEL_69;
    }
    v35 = 0LL;
    if ( (_DWORD)v33 )
    {
      v35 = v26 + 1;
    }
    if ( !qword_140FD73B0 )
    {
      v6 = -1073741637;
      goto LABEL_70;
    }
    v36 = guard_dispatch_icall_no_overrides((__int64)v25, v31, (unsigned int)v29, v35, v33);
    if ( v36 < 0 )
    {
      v6 = v36;
      goto LABEL_70;
    }
    v37 = *(_DWORD *)(a2 + 16);
    if ( v37 >= 0xFFFFFFD0 )
    {
      goto LABEL_69;
    }
    v38 = v37 + 52;
    if ( v37 + 52 < v37 + 48 )
    {
      goto LABEL_69;
    }
    v39 = v37 + *(_DWORD *)(a2 + 32) + 52;
    v6 = v39 < v38 ? 0xC0000095 : 0;
    if ( v39 < v38 )
    {
      goto LABEL_70;
    }
    a4[1] = 20;
    v40 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
    if ( !v40 )
    {
      v6 = -1073741801;
      goto LABEL_70;
    }
    *((_QWORD *)a4 + 1) = v40;
    *a4 = 0;
    if ( v40 + 1 < v40 )
    {
      goto LABEL_69;
    }
    if ( v40 + 2 > (_DWORD *)((char *)v40 + (unsigned int)a4[1]) )
    {
LABEL_79:
      v6 = -1073741789;
      goto LABEL_70;
    }
    *v40 = 4;
    v40[1] = v36 | 0x10000000;
    ++*a4;
    v41 = *((_QWORD *)a4 + 1);
    v42 = *a4;
    if ( !v41 )
    {
      v43 = a4[1];
      if ( v43 + 12 >= v43 )
      {
        a4[1] = v43 + 12;
        *a4 = v42 + 1;
        v6 = 0;
        goto LABEL_70;
      }
      a4[1] = -1;
      goto LABEL_69;
    }
    v44 = *((_QWORD *)a4 + 1);
    for ( n = 0; n < v42; ++n )
    {
      v46 = *(_DWORD *)v44 + 4;
      if ( *(_DWORD *)v44 >= 0xFFFFFFFC || v44 + v46 < v44 )
      {
        goto LABEL_69;
      }
      v44 += v46;
    }
    if ( v44 + 4 < v44 )
    {
LABEL_69:
      v6 = -1073741675;
      goto LABEL_70;
    }
    if ( v44 + 12 > v41 + (unsigned __int64)(unsigned int)a4[1] )
    {
      goto LABEL_79;
    }
    *(_DWORD *)v44 = 8;
    v6 = 0;
    *(_QWORD *)(v44 + 4) = v14;
    ++*a4;
  }
LABEL_70:
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  return v6;
}
