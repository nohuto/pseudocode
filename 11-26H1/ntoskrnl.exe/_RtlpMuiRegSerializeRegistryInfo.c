/*
 * XREFs of _RtlpMuiRegSerializeRegistryInfo
 * Callers:
 *     RtlpMuiRegCreateKernelRegistryInfo
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall RtlpMuiRegSerializeRegistryInfo(__int64 a1, _OWORD *a2, unsigned int *a3)
{
  size_t v6; // rdx
  char v7; // r8
  _DWORD *v8; // rax
  unsigned int v9; // ebp
  unsigned int v10; // ebx
  _DWORD *v11; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rax
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  __int64 result; // rax
  _QWORD *v19; // rdi
  unsigned int *v20; // rdx
  unsigned int *v21; // rdx
  unsigned int *v22; // rdx
  unsigned int *v23; // rdx
  unsigned int v24; // eax
  const void *v25; // rdx
  unsigned int v26; // eax
  const void *v27; // rdx
  unsigned int v28; // eax
  const void *v29; // rdx

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = *a3;
  if ( (_DWORD)v6 )
  {
    if ( !a2 )
    {
      return 3221225485LL;
    }
    v7 = 1;
  }
  else
  {
    if ( a2 )
    {
      return 3221225485LL;
    }
    v7 = 0;
  }
  v8 = *(_DWORD **)(a1 + 24);
  v9 = 168;
  v10 = 168;
  if ( v8 )
  {
    if ( (unsigned int)(*v8 + 168) < 0xA8 )
    {
      return 3221225485LL;
    }
    v10 = (*v8 + 175) & 0xFFFFFFF8;
  }
  v11 = *(_DWORD **)(a1 + 32);
  if ( v11 )
  {
    if ( v10 + *v11 < v10 )
    {
      return 3221225485LL;
    }
    v10 = (*v11 + (v10 | 7)) & 0xFFFFFFF8;
  }
  v12 = *(_DWORD **)(a1 + 40);
  if ( v12 )
  {
    if ( *v12 + v10 < v10 )
    {
      return 3221225485LL;
    }
    v10 = (*v12 + (v10 | 7)) & 0xFFFFFFF8;
  }
  v13 = *(_DWORD **)(a1 + 56);
  if ( v13 )
  {
    if ( *v13 + v10 < v10 )
    {
      return 3221225485LL;
    }
    v10 = (*v13 + (v10 | 7)) & 0xFFFFFFF8;
  }
  v14 = *(_DWORD *)(a1 + 148);
  if ( v14 && *(_QWORD *)(a1 + 128) )
  {
    if ( v14 + v10 < v10 )
    {
      return 3221225485LL;
    }
    v10 = (v14 + (v10 | 7)) & 0xFFFFFFF8;
  }
  v15 = *(_DWORD *)(a1 + 160);
  if ( v15 && *(_QWORD *)(a1 + 152) )
  {
    if ( v15 + v10 < v10 )
    {
      return 3221225485LL;
    }
    v10 = (v15 + (v10 | 7)) & 0xFFFFFFF8;
  }
  v16 = *(_DWORD *)(a1 + 144);
  if ( !v16 || !*(_QWORD *)(a1 + 136) )
  {
    goto LABEL_32;
  }
  v17 = v10 + v16;
  if ( v17 < v10 )
  {
    return 3221225485LL;
  }
  v10 = (v17 + 7) & 0xFFFFFFF8;
LABEL_32:
  if ( !v7 )
  {
LABEL_33:
    *a3 = v10;
    return 0LL;
  }
  if ( (unsigned int)v6 >= v10 )
  {
    memset_0(a2, 0, v6);
    v19 = (_QWORD *)a2 + 21;
    *a2 = *(_OWORD *)a1;
    a2[1] = *(_OWORD *)(a1 + 16);
    a2[2] = *(_OWORD *)(a1 + 32);
    a2[3] = *(_OWORD *)(a1 + 48);
    a2[4] = *(_OWORD *)(a1 + 64);
    a2[5] = *(_OWORD *)(a1 + 80);
    a2[6] = *(_OWORD *)(a1 + 96);
    a2[7] = *(_OWORD *)(a1 + 112);
    a2[8] = *(_OWORD *)(a1 + 128);
    a2[9] = *(_OWORD *)(a1 + 144);
    *((_QWORD *)a2 + 20) = *(_QWORD *)(a1 + 160);
    v20 = *(unsigned int **)(a1 + 24);
    if ( v20 )
    {
      memmove((char *)a2 + 168, v20, *v20);
      *((_QWORD *)a2 + 23) = 0LL;
      *((_QWORD *)a2 + 3) = 168LL;
      v9 = (**(_DWORD **)(a1 + 24) + 175) & 0xFFFFFFF8;
      v19 = (_QWORD *)((char *)a2 + v9);
    }
    v21 = *(unsigned int **)(a1 + 32);
    if ( v21 )
    {
      memmove(v19, v21, *v21);
      v19[2] = 0LL;
      v19[3] = 0LL;
      *((_QWORD *)a2 + 4) = (char *)v19 - (char *)a2;
      v9 = ((v9 | 7) + **(_DWORD **)(a1 + 32)) & 0xFFFFFFF8;
      v19 = (_QWORD *)((char *)a2 + v9);
    }
    v22 = *(unsigned int **)(a1 + 40);
    if ( v22 )
    {
      memmove(v19, v22, *v22);
      v19[1] = 0LL;
      *((_QWORD *)a2 + 5) = (char *)v19 - (char *)a2;
      v9 = ((v9 | 7) + **(_DWORD **)(a1 + 40)) & 0xFFFFFFF8;
      v19 = (_QWORD *)((char *)a2 + v9);
    }
    v23 = *(unsigned int **)(a1 + 56);
    if ( v23 )
    {
      memmove(v19, v23, *v23);
      *((_QWORD *)a2 + 7) = (char *)v19 - (char *)a2;
      v9 = ((v9 | 7) + **(_DWORD **)(a1 + 56)) & 0xFFFFFFF8;
      v19 = (_QWORD *)((char *)a2 + v9);
    }
    v24 = *(_DWORD *)(a1 + 148);
    if ( v24 )
    {
      v25 = *(const void **)(a1 + 128);
      if ( v25 )
      {
        memmove(v19, v25, v24);
        *((_QWORD *)a2 + 16) = (char *)v19 - (char *)a2;
        v9 = ((v9 | 7) + *(_DWORD *)(a1 + 148)) & 0xFFFFFFF8;
        v19 = (_QWORD *)((char *)a2 + v9);
      }
    }
    v26 = *(_DWORD *)(a1 + 160);
    if ( v26 )
    {
      v27 = *(const void **)(a1 + 152);
      if ( v27 )
      {
        memmove(v19, v27, v26);
        *((_QWORD *)a2 + 19) = (char *)v19 - (char *)a2;
        v19 = (_QWORD *)((char *)a2 + (((v9 | 7) + *(_DWORD *)(a1 + 160)) & 0xFFFFFFF8));
      }
    }
    v28 = *(_DWORD *)(a1 + 144);
    if ( v28 )
    {
      v29 = *(const void **)(a1 + 136);
      if ( v29 )
      {
        memmove(v19, v29, v28);
        *((_QWORD *)a2 + 17) = (char *)v19 - (char *)a2;
      }
    }
    *((_QWORD *)a2 + 6) = 0LL;
    *((_QWORD *)a2 + 8) = 0LL;
    *((_QWORD *)a2 + 10) = 0LL;
    *((_QWORD *)a2 + 11) = 0LL;
    *((_QWORD *)a2 + 12) = 0LL;
    *((_QWORD *)a2 + 13) = 0LL;
    *(_DWORD *)a2 = 1024;
    goto LABEL_33;
  }
  result = 3221225507LL;
  *a3 = v10;
  return result;
}
