/*
 * XREFs of sub_140B1F3A0
 * Callers:
 *     sub_140A18530
 * Callees:
 *     ExAllocatePool2
 *     KeReleaseMutex
 */

__int64 __fastcall sub_140B1F3A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v6; // rdx
  int v7; // r12d
  unsigned __int64 v8; // rax
  __int64 v9; // r14
  unsigned int i; // r10d
  __int64 v11; // r11
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned int v14; // r9d
  __int64 v15; // r13
  unsigned int v16; // ecx
  PVOID Pool2; // rax
  __int64 v19; // rdx
  __int64 v20; // r15
  int v21; // r11d
  char *v22; // r10
  unsigned int j; // r12d
  unsigned int v24; // ecx
  unsigned int v25; // eax
  char *v26; // rcx
  char *v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r15
  char *v31; // r10
  unsigned int k; // r12d
  unsigned int v33; // eax
  unsigned int v34; // ebx
  char *v35; // rcx
  char *v36; // rdx
  __int64 v37; // rax
  unsigned int v38; // edx
  unsigned int v39; // ecx
  int v40; // eax
  unsigned int v41; // ecx
  unsigned int v42; // eax
  unsigned int v43; // [rsp+80h] [rbp+18h]

  if ( !a1 || !a2 || !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)(a1 + 8);
  v9 = -1LL;
  if ( v8 && *(_DWORD *)a1 > 3u )
  {
    for ( i = 0; ; ++i )
    {
      v11 = *(unsigned int *)v8;
      v12 = v8 + 4;
      v13 = -1LL;
      if ( i >= 3 )
      {
        break;
      }
      if ( v12 >= v8 )
      {
        v13 = v8 + 4;
      }
      v14 = v12 < v8 ? 0xC0000095 : 0;
      if ( v12 < v8 )
      {
        goto LABEL_20;
      }
      v8 = -1LL;
      if ( v13 + v11 >= v13 )
      {
        v8 = v13 + v11;
      }
      v14 = v13 + v11 < v13 ? 0xC0000095 : 0;
      if ( v13 + v11 < v13 )
      {
        goto LABEL_20;
      }
    }
    if ( v12 >= v8 )
    {
      v13 = v8 + 4;
    }
    v14 = v12 < v8 ? 0xC0000095 : 0;
    if ( v12 >= v8 )
    {
      v7 = *(_DWORD *)v8;
      if ( (_DWORD)v11 )
      {
        v6 = (__int64 *)v13;
      }
    }
  }
  else
  {
    v14 = -1073741811;
  }
LABEL_20:
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
  if ( v7 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *v6;
  KeReleaseMutex(&Mutex, 0);
  v16 = *(_DWORD *)(a2 + 16);
  if ( v16 >= 0xFFFFFFD0 || v16 + 52 < v16 + 48 )
  {
    v14 = -1073741675;
  }
  else
  {
    v14 = *(_DWORD *)(a2 + 32) + v16 + 52 < v16 + 52 ? 0xC0000095 : 0;
  }
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
  *(_DWORD *)(a4 + 4) = 20;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( Pool2 )
  {
    v14 = 0;
    *(_QWORD *)(a4 + 8) = Pool2;
  }
  else
  {
    v14 = -1073741801;
  }
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
  *(_DWORD *)a4 = 0;
  v19 = 0LL;
  v20 = *(_QWORD *)(a4 + 8);
  v21 = -1;
  if ( v20 )
  {
    v22 = *(char **)(a4 + 8);
    for ( j = 0; j < *(_DWORD *)a4; ++j )
    {
      v24 = *(_DWORD *)v22 + 4;
      v25 = -1;
      if ( *(_DWORD *)v22 < 0xFFFFFFFC )
      {
        v25 = *(_DWORD *)v22 + 4;
      }
      v14 = *(_DWORD *)v22 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( v24 >= 4 )
      {
        v19 = v25;
      }
      v43 = v19;
      if ( v24 < 4 )
      {
        goto LABEL_52;
      }
      v26 = v22;
      v27 = &v22[v19];
      v28 = -1LL;
      if ( v27 >= v22 )
      {
        v28 = (__int64)v27;
      }
      v22 = (char *)v28;
      v14 = v27 < v26 ? 0xC0000095 : 0;
      if ( v27 < v26 )
      {
        goto LABEL_52;
      }
      v19 = v43;
    }
    v29 = -1LL;
    if ( v22 + 4 >= v22 )
    {
      v29 = (__int64)(v22 + 4);
    }
    v14 = v22 + 4 < v22 ? 0xC0000095 : 0;
    if ( v22 + 4 >= v22 )
    {
      if ( (unsigned __int64)(v22 + 8) <= v20 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *(_DWORD *)v22 = 4;
        *(_DWORD *)v29 = 0;
        ++*(_DWORD *)a4;
        goto LABEL_52;
      }
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    v38 = *(_DWORD *)(a4 + 4);
    v39 = v38 + 8;
    v40 = -1;
    if ( v38 + 8 >= v38 )
    {
      v40 = v38 + 8;
    }
    v14 = v39 < v38 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v40;
    if ( v39 >= v38 )
    {
      ++*(_DWORD *)a4;
      goto LABEL_53;
    }
  }
LABEL_52:
  if ( (v14 & 0x80000000) != 0 )
  {
    return v14;
  }
LABEL_53:
  v30 = *(_QWORD *)(a4 + 8);
  if ( v30 )
  {
    v31 = *(char **)(a4 + 8);
    for ( k = 0; k < *(_DWORD *)a4; ++k )
    {
      v33 = -1;
      if ( *(_DWORD *)v31 < 0xFFFFFFFC )
      {
        v33 = *(_DWORD *)v31 + 4;
      }
      v14 = *(_DWORD *)v31 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( (unsigned int)(*(_DWORD *)v31 + 4) < 4 )
      {
        return v14;
      }
      v34 = v33;
      v35 = v31;
      v36 = &v31[v33];
      v37 = -1LL;
      if ( v36 >= v31 )
      {
        v37 = (__int64)&v31[v34];
      }
      v31 = (char *)v37;
      v14 = v36 < v35 ? 0xC0000095 : 0;
      if ( v36 < v35 )
      {
        return v14;
      }
    }
    if ( v31 + 4 >= v31 )
    {
      v9 = (__int64)(v31 + 4);
    }
    v14 = v31 + 4 < v31 ? 0xC0000095 : 0;
    if ( v31 + 4 >= v31 )
    {
      if ( (unsigned __int64)(v31 + 12) <= v30 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *(_DWORD *)v31 = 8;
        *(_QWORD *)v9 = v15;
LABEL_72:
        ++*(_DWORD *)a4;
        return v14;
      }
      return (unsigned int)-1073741789;
    }
  }
  else
  {
    v41 = *(_DWORD *)(a4 + 4);
    v42 = v41 + 12;
    if ( v41 + 12 >= v41 )
    {
      v21 = v41 + 12;
    }
    v14 = v42 < v41 ? 0xC0000095 : 0;
    *(_DWORD *)(a4 + 4) = v21;
    if ( v42 >= v41 )
    {
      v14 = 0;
      goto LABEL_72;
    }
  }
  return v14;
}
