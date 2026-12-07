/*
 * XREFs of sub_140B64D90
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     StringCbLengthW
 */

__int64 __fastcall sub_140B64D90(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int *v8; // rcx
  unsigned int i; // r9d
  __int64 v10; // rax
  unsigned int *v11; // rdx
  __int64 *v12; // r12
  unsigned int *v13; // rcx
  unsigned int j; // r9d
  __int64 v15; // rax
  unsigned int *v16; // rdx
  unsigned int *v17; // r15
  bool v18; // cc
  int v19; // ebp
  __int64 v20; // r12
  unsigned int v21; // r15d
  signed int v22; // ebx
  unsigned int k; // r9d
  unsigned __int64 v24; // rcx
  unsigned int *v25; // rdx
  const wchar_t *v26; // rbx
  __int64 v27; // rdx
  unsigned int v28; // ecx
  PVOID Pool2; // rax
  void *v30; // rdi
  unsigned int *v31; // rcx
  unsigned int v32; // r10d
  unsigned int *v33; // rdx
  unsigned int m; // r9d
  __int64 v35; // rax
  unsigned int *v36; // r8
  unsigned int *v37; // rbx
  unsigned int *v38; // rdx
  unsigned int n; // r9d
  __int64 v40; // r11
  unsigned int *v41; // r8
  unsigned int *v42; // r9
  unsigned int ii; // r8d
  __int64 v44; // rax
  unsigned int *v45; // rdx
  unsigned int *v46; // r13
  size_t v47; // r13
  PVOID v48; // rax
  int v49; // ecx
  size_t v50; // rdx
  int v51; // r15d
  unsigned int v52; // r9d
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // edx
  _DWORD *v56; // rax
  unsigned int v57; // ecx
  _DWORD *v58; // r8
  _DWORD *v59; // rdx
  unsigned int v60; // eax
  __int64 v61; // r9
  unsigned int v62; // eax
  unsigned __int64 v63; // rdx
  unsigned int jj; // ecx
  unsigned int v65; // eax
  __int64 v66; // r9
  unsigned int v67; // eax
  unsigned int v68; // ecx
  _DWORD *v69; // rdx
  unsigned int kk; // ecx
  unsigned int v71; // eax
  const void *v72; // r11
  __int64 v73; // r8
  unsigned int v74; // eax
  _DWORD *v75; // rdx
  unsigned int mm; // ecx
  unsigned int v77; // eax
  int v78; // eax
  unsigned int v80; // [rsp+54h] [rbp-64h]
  unsigned int v81; // [rsp+58h] [rbp-60h]
  size_t pcbLength; // [rsp+60h] [rbp-58h] BYREF
  unsigned int *v83; // [rsp+68h] [rbp-50h]
  int v85; // [rsp+D0h] [rbp+18h] BYREF

  v85 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v85 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v4;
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
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v13 = v4;
  for ( j = 0; ; ++j )
  {
    v15 = *v13;
    v16 = v13 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v16 < v13 )
    {
      return (unsigned int)-1073741675;
    }
    v13 = (unsigned int *)((char *)v13 + v15 + 4);
    if ( v13 < v16 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v16 < v13 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = 0LL;
  if ( (_DWORD)v15 )
  {
    v17 = v13 + 1;
  }
  if ( (_DWORD)v15 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v18 = *(_DWORD *)a1 <= 5u;
  v19 = -1073741811;
  v20 = *v12;
  v21 = *v17;
  pcbLength = 0LL;
  if ( v18 )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v24 = *v4;
    v25 = v4 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v25 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v24 + 4);
    if ( v4 < v25 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v25 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v24 )
  {
    return (unsigned int)-1073741762;
  }
  v26 = (const wchar_t *)(v4 + 1);
  if ( (v24 & 1) != 0 || v26[(v24 >> 1) - 1] || StringCbLengthW(v26, *v4, &pcbLength) < 0 || pcbLength + 2 != v27 )
  {
    return (unsigned int)-1073741762;
  }
  v28 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  pcbLength = v28;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v28, ' SLS');
  v30 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v26, pcbLength);
  v31 = *(unsigned int **)(a1 + 8);
  pcbLength = 0LL;
  if ( !v31 )
  {
    goto LABEL_149;
  }
  v32 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 6u )
  {
    goto LABEL_149;
  }
  v33 = v31;
  for ( m = 0; ; ++m )
  {
    v35 = *v33;
    v36 = v33 + 1;
    v81 = *v33;
    if ( m >= 6 )
    {
      break;
    }
    if ( v36 < v33 )
    {
      goto LABEL_148;
    }
    v33 = (unsigned int *)((char *)v33 + v35 + 4);
    if ( v33 < v36 )
    {
      goto LABEL_148;
    }
  }
  if ( v36 < v33 )
  {
    goto LABEL_148;
  }
  v37 = 0LL;
  if ( (_DWORD)v35 )
  {
    v37 = v33 + 1;
  }
  if ( v32 <= 7 )
  {
    goto LABEL_149;
  }
  v38 = v31;
  for ( n = 0; ; ++n )
  {
    v40 = *v38;
    v41 = v38 + 1;
    v80 = *v38;
    if ( n >= 7 )
    {
      break;
    }
    if ( v41 < v38 )
    {
      goto LABEL_148;
    }
    v38 = (unsigned int *)((char *)v38 + v40 + 4);
    if ( v38 < v41 )
    {
      goto LABEL_148;
    }
  }
  if ( v41 < v38 )
  {
    goto LABEL_148;
  }
  v42 = 0LL;
  if ( (_DWORD)v40 )
  {
    v42 = v38 + 1;
  }
  v83 = v42;
  if ( v32 <= 8 )
  {
    goto LABEL_149;
  }
  for ( ii = 0; ; ++ii )
  {
    v44 = *v31;
    v45 = v31 + 1;
    if ( ii >= 8 )
    {
      break;
    }
    if ( v45 < v31 )
    {
      goto LABEL_148;
    }
    v31 = (unsigned int *)((char *)v31 + v44 + 4);
    if ( v31 < v45 )
    {
      goto LABEL_148;
    }
  }
  if ( v45 < v31 )
  {
LABEL_148:
    v19 = -1073741675;
    goto LABEL_149;
  }
  v46 = 0LL;
  if ( (_DWORD)v44 )
  {
    v46 = v31 + 1;
  }
  if ( (_DWORD)v44 != 4 )
  {
    v19 = -1073741789;
    goto LABEL_149;
  }
  v47 = *v46;
  if ( (_DWORD)v47 )
  {
    v48 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v47, ' SLS');
    pcbLength = (size_t)v48;
    if ( !v48 )
    {
LABEL_77:
      v22 = -1073741801;
      goto LABEL_150;
    }
    memset_0(v48, 0, v47);
    v49 = 0;
    v42 = v83;
    LODWORD(v40) = v80;
  }
  else
  {
    v49 = 1;
  }
  if ( qword_140FD7390 )
  {
    v50 = 0LL;
    if ( !v49 )
    {
      v50 = pcbLength;
    }
    v51 = guard_dispatch_icall_no_overrides(v21, v30, v37, v81, v42, v40, v50, v47, &v85);
  }
  else
  {
    v51 = -1073741637;
  }
  if ( (unsigned int)v47 >= 0xFFFFFFFC )
  {
    goto LABEL_138;
  }
  if ( (unsigned int)(v47 + 24) < 0x14 )
  {
    goto LABEL_138;
  }
  v52 = v47 + 32;
  if ( (int)v47 + 32 < (unsigned int)(v47 + 24) )
  {
    goto LABEL_138;
  }
  if ( (unsigned int)(v47 + 40) < 8 )
  {
    goto LABEL_138;
  }
  v53 = (v47 + 47) & 0xFFFFFFF8;
  if ( v53 < (int)v47 + 40 )
  {
    goto LABEL_138;
  }
  v54 = v53 + 8;
  if ( v53 + 8 < v53 )
  {
    goto LABEL_138;
  }
  if ( v54 >= 0xFFFFFFFC
    || v53 + 16 < v53 + 12
    || (v55 = v54 + *(_DWORD *)(a2 + 16), v55 + 8 < v53 + 16)
    || v55 + 12 < v55 + 8 )
  {
    v22 = -1073741675;
  }
  else
  {
    v22 = v55 + *(_DWORD *)(a2 + 32) + 12 < v55 + 12 ? 0xC0000095 : 0;
  }
  if ( v22 >= 0 )
  {
    if ( a4 )
    {
      *(_DWORD *)(a4 + 4) = v52;
      v56 = ExAllocatePool2(POOL_FLAG_PAGED, v52, ' SLS');
      if ( !v56 )
      {
        goto LABEL_77;
      }
      *(_QWORD *)(a4 + 8) = v56;
      v57 = 0;
      *(_DWORD *)a4 = 0;
      v58 = v56;
      v59 = v56;
      while ( v57 < *(_DWORD *)a4 )
      {
        v60 = *v59 + 4;
        if ( *v59 >= 0xFFFFFFFC || (_DWORD *)((char *)v59 + v60) < v59 )
        {
          goto LABEL_138;
        }
        v59 = (_DWORD *)((char *)v59 + v60);
        ++v57;
      }
      if ( v59 + 1 < v59 )
      {
        goto LABEL_138;
      }
      if ( v59 + 2 > (_DWORD *)((char *)v58 + *(unsigned int *)(a4 + 4)) )
      {
        goto LABEL_146;
      }
      *v59 = 4;
      v59[1] = v51 | 0x10000000;
      ++*(_DWORD *)a4;
      v61 = *(_QWORD *)(a4 + 8);
      if ( v61 )
      {
        v63 = *(_QWORD *)(a4 + 8);
        for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
        {
          v65 = *(_DWORD *)v63 + 4;
          if ( *(_DWORD *)v63 >= 0xFFFFFFFC || v63 + v65 < v63 )
          {
            goto LABEL_138;
          }
          v63 += v65;
        }
        if ( v63 + 4 < v63 )
        {
          goto LABEL_138;
        }
        if ( v63 + 12 > v61 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
        {
          goto LABEL_146;
        }
        *(_DWORD *)v63 = 8;
        *(_QWORD *)(v63 + 4) = v20;
      }
      else
      {
        v62 = *(_DWORD *)(a4 + 4);
        if ( v62 + 12 < v62 )
        {
          goto LABEL_137;
        }
        *(_DWORD *)(a4 + 4) = v62 + 12;
      }
      ++*(_DWORD *)a4;
      if ( pcbLength )
      {
        if ( (_DWORD)v47 )
        {
LABEL_122:
          v66 = *(_QWORD *)(a4 + 8);
          if ( v66 )
          {
            v69 = *(_DWORD **)(a4 + 8);
            for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
            {
              v71 = *v69 + 4;
              if ( *v69 >= 0xFFFFFFFC || (_DWORD *)((char *)v69 + v71) < v69 )
              {
                goto LABEL_138;
              }
              v69 = (_DWORD *)((char *)v69 + v71);
            }
            if ( v69 + 1 < v69 )
            {
              goto LABEL_138;
            }
            if ( (unsigned __int64)v69 + v47 + 4 > v66 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
            {
              goto LABEL_146;
            }
            v72 = (const void *)pcbLength;
            *v69 = v47;
            if ( v72 )
            {
              memmove(v69 + 1, v72, v47);
            }
LABEL_134:
            ++*(_DWORD *)a4;
            v73 = *(_QWORD *)(a4 + 8);
            if ( !v73 )
            {
              v74 = *(_DWORD *)(a4 + 4);
              if ( v74 + 8 >= v74 )
              {
                *(_DWORD *)(a4 + 4) = v74 + 8;
                ++*(_DWORD *)a4;
                v22 = 0;
                goto LABEL_150;
              }
              goto LABEL_137;
            }
            v75 = *(_DWORD **)(a4 + 8);
            for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
            {
              v77 = *v75 + 4;
              if ( *v75 >= 0xFFFFFFFC || (_DWORD *)((char *)v75 + v77) < v75 )
              {
                goto LABEL_138;
              }
              v75 = (_DWORD *)((char *)v75 + v77);
            }
            if ( v75 + 1 < v75 )
            {
              goto LABEL_138;
            }
            if ( (unsigned __int64)(v75 + 2) <= v73 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
            {
              v78 = v85;
              v22 = 0;
              *v75 = 4;
              v75[1] = v78;
              ++*(_DWORD *)a4;
              goto LABEL_150;
            }
LABEL_146:
            v22 = -1073741789;
            goto LABEL_150;
          }
          v67 = *(_DWORD *)(a4 + 4);
          v68 = v47 + v67 + 4;
          if ( v68 >= v67 )
          {
            *(_DWORD *)(a4 + 4) = v68;
            goto LABEL_134;
          }
LABEL_137:
          *(_DWORD *)(a4 + 4) = -1;
LABEL_138:
          v22 = -1073741675;
          goto LABEL_150;
        }
      }
      else if ( !(_DWORD)v47 )
      {
        goto LABEL_122;
      }
    }
LABEL_149:
    v22 = v19;
  }
LABEL_150:
  if ( v30 )
  {
    ExFreePoolWithTag(v30, 0);
  }
  if ( pcbLength )
  {
    ExFreePoolWithTag((PVOID)pcbLength, 0);
  }
  return (unsigned int)v22;
}
