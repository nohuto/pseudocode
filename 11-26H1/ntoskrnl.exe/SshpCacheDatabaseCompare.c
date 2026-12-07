/*
 * XREFs of SshpCacheDatabaseCompare
 * Callers:
 *     <none>
 * Callees:
 *     memcmp
 *     PsGetCurrentServerSiloGlobals
 *     RtlCompareMemory
 */

__int64 __fastcall SshpCacheDatabaseCompare(_RTL_AVL_TABLE *Table, _QWORD *FirstStruct, _QWORD *SecondStruct)
{
  _DWORD *TableContext; // r12
  int v4; // ecx
  __int128 *v5; // r14
  __int128 *v6; // rsi
  __int64 v7; // rcx
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // rcx
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  int v13; // r12d
  unsigned int v14; // edi
  unsigned int v15; // r15d
  int v16; // ebx
  bool v17; // sf
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // rcx
  unsigned __int16 *v21; // r13
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rbx
  unsigned int v24; // edx
  __int64 v25; // r8
  const void *v26; // r9
  SIZE_T v27; // rax
  SIZE_T v28; // rcx
  __int64 v29; // r9
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  bool v32; // cf
  unsigned int v33; // ecx
  unsigned int v34; // r8d
  __int64 i; // r10
  unsigned int v36; // r11d
  __int64 v37; // [rsp+20h] [rbp-49h]
  __int128 v38; // [rsp+28h] [rbp-41h] BYREF
  __int128 v39; // [rsp+38h] [rbp-31h]
  __int128 v40; // [rsp+48h] [rbp-21h]
  __int128 v41; // [rsp+58h] [rbp-11h] BYREF
  __int128 v42; // [rsp+68h] [rbp-1h]
  __int128 v43; // [rsp+78h] [rbp+Fh]

  TableContext = Table->TableContext;
  v4 = *(_DWORD *)FirstStruct;
  v5 = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  if ( v4 )
  {
    if ( v4 == 1 )
    {
      v5 = &v38;
      v7 = *(_QWORD *)(FirstStruct[1] + 304LL);
      v8 = *(_OWORD *)(v7 + 64);
      v9 = *(_OWORD *)(v7 + 48);
      *(_QWORD *)&v40 = v7 + 80;
      *((_QWORD *)&v40 + 1) = *(_QWORD *)(v7 + 96);
      v38 = v8;
      v39 = v9;
    }
  }
  else
  {
    v5 = (__int128 *)FirstStruct[1];
  }
  if ( *(_DWORD *)SecondStruct )
  {
    if ( *(_DWORD *)SecondStruct == 1 )
    {
      v6 = &v41;
      v10 = *(_QWORD *)(SecondStruct[1] + 304LL);
      v11 = *(_OWORD *)(v10 + 64);
      v12 = *(_OWORD *)(v10 + 48);
      *(_QWORD *)&v43 = v10 + 80;
      *((_QWORD *)&v43 + 1) = *(_QWORD *)(v10 + 96);
      v41 = v11;
      v42 = v12;
    }
  }
  else
  {
    v6 = (__int128 *)SecondStruct[1];
  }
  v13 = TableContext[11];
  v14 = 1;
  v15 = 16;
  if ( (v13 & 1) != 0 && (v16 = memcmp(v5, v6, 0x10uLL)) != 0
    || (v13 & 2) != 0 && (v16 = memcmp(v5 + 1, v6 + 1, 0x10uLL)) != 0 )
  {
LABEL_10:
    v17 = v16 < 0;
    goto LABEL_11;
  }
  if ( (v13 & 4) == 0 )
  {
    return 2;
  }
  v19 = (unsigned __int16 *)*((_QWORD *)v6 + 4);
  v20 = (unsigned __int16 *)*((_QWORD *)v5 + 4);
  v21 = (unsigned __int16 *)*((_QWORD *)v19 + 1);
  v22 = (unsigned __int64)*v19 >> 1;
  v23 = (unsigned __int64)*v20 >> 1;
  v37 = *((_QWORD *)v20 + 1);
  PsGetCurrentServerSiloGlobals();
  if ( v23 > v22 )
  {
    v25 = v24;
  }
  v27 = RtlCompareMemory(v26, v21, v25 & 0xFFFFFFFFFFFFFFFEuLL) >> 1;
  v28 = v23;
  if ( v23 > v22 )
  {
    v28 = v22;
  }
  if ( v27 >= v28 )
  {
    v16 = v23 - v22;
  }
  else
  {
    v16 = *(unsigned __int16 *)(v37 + 2 * v27) - v21[v27];
  }
  v17 = v16 < 0;
  if ( !v16 )
  {
    v29 = *((_QWORD *)v5 + 5);
    v30 = *((_QWORD *)v6 + 5);
    if ( !v29 )
    {
      if ( v30 )
      {
        return v14;
      }
      return 2;
    }
    if ( !v30 )
    {
      return 0;
    }
    v31 = *(_WORD *)(v30 + 4);
    v32 = *(_WORD *)(v29 + 4) < v31;
    if ( *(_WORD *)(v29 + 4) != v31
      || (v33 = *(_DWORD *)v29, v32 = *(_DWORD *)v29 < *(_DWORD *)v30, *(_DWORD *)v29 != *(_DWORD *)v30)
      || (v34 = *(_DWORD *)(v29 + 8), v32 = v34 < *(_DWORD *)(v30 + 8), v34 != *(_DWORD *)(v30 + 8)) )
    {
LABEL_44:
      if ( !v32 )
      {
        return v14;
      }
      return 0;
    }
    if ( 4 * v33 + 12 > 0x10 )
    {
      v15 = 4 * v33 + 12;
    }
    for ( i = 0LL; (unsigned int)i < v33; i = (unsigned int)(i + 1) )
    {
      v36 = *(_DWORD *)(v29 + 4 * i + 12);
      v32 = v36 < *(_DWORD *)(v30 + 4 * i + 12);
      if ( v36 != *(_DWORD *)(v30 + 4 * i + 12) )
      {
        goto LABEL_44;
      }
      v34 += v36;
    }
    v16 = memcmp((const void *)(v29 + v15), (const void *)(v15 + v30), 2 * v34);
    if ( !v16 )
    {
      return 2;
    }
    goto LABEL_10;
  }
LABEL_11:
  if ( v17 )
  {
    return 0;
  }
  if ( v16 <= 0 )
  {
    return 2;
  }
  return v14;
}
