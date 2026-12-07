/*
 * XREFs of ?BTreeRedistribute@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeDeleteEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 * Callees:
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     memmove
 */

unsigned __int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeRedistribute(
        __int64 a1,
        __int64 *a2)
{
  int v2; // r8d
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r10
  char v9; // bp
  unsigned __int64 v10; // r8
  void **v11; // rdx
  void **v12; // rbx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r15
  _DWORD *v15; // r14
  _DWORD *v16; // rsi
  unsigned int v17; // edx
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  _DWORD *v21; // rbx
  unsigned int v22; // r10d
  unsigned int v23; // r12d
  _DWORD *v24; // r9
  unsigned int v25; // edi
  int v26; // ebp
  char *v27; // r13
  _DWORD *v28; // rdx
  _DWORD *v29; // rcx
  unsigned int v30; // r8d
  _DWORD *v31; // r8
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-58h]
  __int64 v37; // [rsp+28h] [rbp-50h]
  _DWORD *v38; // [rsp+80h] [rbp+8h] BYREF
  _DWORD *v39; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v40; // [rsp+90h] [rbp+18h]
  _DWORD *v41; // [rsp+98h] [rbp+20h]

  v2 = *((_DWORD *)a2 + 6);
  v39 = 0LL;
  v38 = 0LL;
  v3 = *a2;
  v4 = 1LL;
  v5 = 2LL * (unsigned int)(v2 - 1);
  v6 = *(_QWORD *)(*a2 + 8 * v5);
  v7 = *(_QWORD *)(*a2 + 8 * v5 - 8);
  v8 = *(_QWORD *)(v3 + 8 * v5 - 16);
  v9 = *(_BYTE *)(v6 + 3);
  if ( v7 == 16LL * (unsigned __int16)*(_DWORD *)v8 + v8 + 16 )
  {
    v10 = v7 - 16;
    v38 = (_DWORD *)v6;
    v11 = (void **)(v7 - 24);
    v40 = (_DWORD *)v10;
    v12 = (void **)&v39;
    if ( v10 <= v8 + 16 )
    {
      v11 = (void **)(v8 + 8);
    }
  }
  else
  {
    v40 = (_DWORD *)v7;
    v12 = (void **)&v38;
    v11 = (void **)(v7 + 8);
    v39 = (_DWORD *)v6;
    v4 = 0LL;
  }
  if ( **(_DWORD **)((a1 + 16) & -(__int64)(a1 != 0)) == -1 || *(_BYTE *)(v8 + 2) != 2 )
  {
    v13 = (unsigned __int64)*v11;
    *v12 = *v11;
  }
  else
  {
    v13 = (unsigned __int64)NP_CONTEXT::NpLeafRefInternal(
                              (struct NP_CONTEXT **)((a1 + 16) & -(__int64)(a1 != 0)),
                              v11,
                              0);
    *v12 = (void *)v13;
    if ( !v13 )
    {
      return 0LL;
    }
  }
  v15 = v38;
  v16 = v39;
  v14 = v13 | v4;
  v17 = (unsigned __int16)*v38;
  v18 = (unsigned __int16)*v39;
  v19 = v17 + v18;
  if ( v17 + v18 >= (v9 != 0 ? 1020 : 255) && v19 < (v9 != 0 ? 2039 : 509) )
  {
    v20 = v19 >> 1;
    if ( v18 <= v17 )
    {
      v23 = (unsigned __int16)*v39;
      v21 = v38;
      v25 = v20 - v23;
      v22 = 0;
      v24 = v39;
    }
    else
    {
      v21 = v39;
      v22 = v20;
      v16 = v38;
      v23 = 0;
      v24 = v39;
      v25 = (unsigned __int16)*v39 - v20;
    }
    v41 = v24;
    LODWORD(v38) = v22;
    if ( *((_BYTE *)v21 + 3) )
    {
      v26 = 4;
      v37 = 1LL;
      v27 = (char *)&v21[v22 + 4];
      v36 = 4LL;
      v28 = &v16[v23 + 4];
    }
    else
    {
      v27 = (char *)&v21[4 * v22 + 4];
      v37 = 4LL;
      v36 = 16LL;
      v28 = &v16[4 * v23 + 4];
      v26 = 16;
    }
    v39 = v28;
    if ( v21 == v24 )
    {
      memmove((char *)v28 + v26 * v25, v28, v26 * (unsigned int)(unsigned __int16)*v16);
      v24 = v41;
      v22 = (unsigned int)v38;
    }
    if ( *((_BYTE *)v21 + 3) )
    {
      v29 = v39;
      v30 = v25;
    }
    else
    {
      v31 = v40;
      v32 = *v40;
      if ( v21 == v24 )
      {
        v33 = 2LL * (v25 - 1);
        v16[2 * v33 + 4] = v32;
        *(_QWORD *)&v16[2 * v33 + 6] = *((_QWORD *)v16 + 1);
        v27 += v36;
        *v31 = v21[4 * v22 + 4];
        v29 = v39;
        *((_QWORD *)v16 + 1) = *(_QWORD *)&v21[4 * v22 + 6];
      }
      else
      {
        v34 = 2LL * v23;
        v16[2 * v34 + 4] = v32;
        *(_QWORD *)&v16[2 * v34 + 6] = *((_QWORD *)v21 + 1);
        v29 = &v39[v37];
        *v31 = v21[4 * v25];
        *((_QWORD *)v21 + 1) = *(_QWORD *)&v21[4 * v25 + 2];
      }
      v30 = v25 - 1;
    }
    memmove(v29, v27, v26 * v30);
    *(_WORD *)v16 += v25;
    *(_WORD *)v21 -= v25;
    if ( v21 == v15 )
    {
      memmove(v27, &v27[v26 * v25], v26 * (unsigned int)(unsigned __int16)*v21);
    }
    if ( *((_BYTE *)v15 + 3) )
    {
      *v40 = v15[4];
    }
  }
  return v14;
}
