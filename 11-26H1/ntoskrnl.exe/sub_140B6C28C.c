/*
 * XREFs of sub_140B6C28C
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140B6C28C(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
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
  size_t v23; // r12
  PVOID Pool2; // rax
  void *v25; // rsi
  __int64 v26; // r12
  unsigned int *v27; // rcx
  unsigned int k; // r8d
  __int64 v29; // rax
  unsigned int *v30; // rdx
  unsigned int *v31; // rcx
  int v32; // r15d
  unsigned int v33; // ecx
  unsigned int v34; // r9d
  unsigned int v35; // edx
  _DWORD *v36; // rax
  __int64 v37; // r9
  unsigned int v38; // r10d
  unsigned int v39; // eax
  unsigned __int64 v40; // rdx
  unsigned int m; // ecx
  unsigned int v42; // eax
  __int64 v43; // r8
  unsigned int v44; // eax
  unsigned __int64 v45; // rdx
  unsigned int n; // ecx
  unsigned int v47; // eax
  size_t pcbLength; // [rsp+30h] [rbp-78h] BYREF
  __int64 v50; // [rsp+38h] [rbp-70h]
  __int128 v51; // [rsp+40h] [rbp-68h] BYREF

  v50 = a2;
  v51 = 0LL;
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
  if ( *((_WORD *)v18 + (v17 >> 1) - 1) || StringCbLengthW(v19, v20, &pcbLength) < 0 || pcbLength + 2 != v21 )
  {
    return (unsigned int)-1073741762;
  }
  v22 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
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
  v26 = v50;
  v27 = *(unsigned int **)(a1 + 8);
  if ( !v27 || *(_DWORD *)a1 <= 5u )
  {
    goto LABEL_62;
  }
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
      goto LABEL_61;
    }
    v27 = (unsigned int *)((char *)v27 + v29 + 4);
    if ( v27 < v30 )
    {
      goto LABEL_61;
    }
  }
  if ( v30 < v27 )
  {
    goto LABEL_61;
  }
  v31 = 0LL;
  if ( (_DWORD)v29 )
  {
    v31 = v30;
  }
  v32 = qword_140FD73A0 ? guard_dispatch_icall_no_overrides((__int64)v25, v31, (unsigned int)v29, &v51) : -1073700223;
  v33 = *(_DWORD *)(v26 + 16);
  if ( v33 >= 0xFFFFFFC0 )
  {
    goto LABEL_61;
  }
  v34 = v33 + 68;
  if ( v33 + 68 < v33 + 64 )
  {
    goto LABEL_61;
  }
  v35 = v33 + *(_DWORD *)(v26 + 32) + 68;
  v6 = v35 < v34 ? 0xC0000095 : 0;
  if ( v35 < v34 )
  {
    goto LABEL_62;
  }
  a4[1] = 40;
  v36 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, ' SLS');
  if ( !v36 )
  {
    v6 = -1073741801;
    goto LABEL_62;
  }
  *((_QWORD *)a4 + 1) = v36;
  *a4 = 0;
  if ( v36 + 1 < v36 )
  {
LABEL_61:
    v6 = -1073741675;
    goto LABEL_62;
  }
  if ( v36 + 2 > (_DWORD *)((char *)v36 + a4[1]) )
  {
    goto LABEL_82;
  }
  *v36 = 4;
  v36[1] = v32 | 0x10000000;
  ++*a4;
  v37 = *((_QWORD *)a4 + 1);
  v38 = *a4;
  if ( !v37 )
  {
    v39 = a4[1];
    if ( v39 + 12 < v39 )
    {
LABEL_60:
      a4[1] = -1;
      goto LABEL_61;
    }
    a4[1] = v39 + 12;
    *a4 = v38 + 1;
    goto LABEL_72;
  }
  v40 = *((_QWORD *)a4 + 1);
  for ( m = 0; m < v38; ++m )
  {
    v42 = *(_DWORD *)v40 + 4;
    if ( *(_DWORD *)v40 >= 0xFFFFFFFC || v40 + v42 < v40 )
    {
      goto LABEL_61;
    }
    v40 += v42;
  }
  if ( v40 + 4 < v40 )
  {
    goto LABEL_61;
  }
  if ( v40 + 12 > v37 + (unsigned __int64)a4[1] )
  {
LABEL_82:
    v6 = -1073741789;
    goto LABEL_62;
  }
  *(_DWORD *)v40 = 8;
  *(_QWORD *)(v40 + 4) = v14;
  ++*a4;
LABEL_72:
  v43 = *((_QWORD *)a4 + 1);
  if ( !v43 )
  {
    v44 = a4[1];
    if ( v44 + 20 >= v44 )
    {
      a4[1] = v44 + 20;
      ++*a4;
      v6 = 0;
      goto LABEL_62;
    }
    goto LABEL_60;
  }
  v45 = *((_QWORD *)a4 + 1);
  for ( n = 0; n < *a4; ++n )
  {
    v47 = *(_DWORD *)v45 + 4;
    if ( *(_DWORD *)v45 >= 0xFFFFFFFC || v45 + v47 < v45 )
    {
      goto LABEL_61;
    }
    v45 += v47;
  }
  if ( v45 + 4 < v45 )
  {
    goto LABEL_61;
  }
  if ( v45 + 20 > v43 + (unsigned __int64)a4[1] )
  {
    goto LABEL_82;
  }
  *(_DWORD *)v45 = 16;
  v6 = 0;
  *(_OWORD *)(v45 + 4) = v51;
  ++*a4;
LABEL_62:
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  return v6;
}
