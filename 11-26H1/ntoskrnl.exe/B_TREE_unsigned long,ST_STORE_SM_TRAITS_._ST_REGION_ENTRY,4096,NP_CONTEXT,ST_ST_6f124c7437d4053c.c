/*
 * XREFs of ?BTreeSplitChild@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeInsertEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAK@Z
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?NpGetResidentLeaf@NP_CONTEXT@@SAPEAUB_TREE_NODE_HDR@@PEAUNP_CTX@1@PEAT_NP_LEAF_PTR@@@Z
 *     memmove
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSplitChild(
        _QWORD *a1,
        __int64 a2)
{
  int v2; // r14d
  __int64 v4; // r13
  _QWORD *v6; // r14
  __int64 v7; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned int v11; // ebp
  __int64 v12; // rcx
  int *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // r12
  int v16; // eax
  unsigned int v17; // r14d
  unsigned __int64 v18; // r12
  int v19; // eax
  int v20; // edx
  bool v21; // zf
  _QWORD *v23; // rax
  _QWORD *v24; // r14
  size_t v25; // r8
  union _NP_LEAF_PTR *v26; // rdx
  int v27; // r8d
  _QWORD *v28; // r13
  int *v29; // rax
  struct NP_CONTEXT::NP_CTX *v30; // rcx
  union _NP_LEAF_PTR *v31; // rdx
  __int128 v32; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *Src; // [rsp+88h] [rbp+10h]

  v2 = *(_DWORD *)(a2 + 24);
  v32 = 0LL;
  v4 = 0LL;
  v6 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v2 - 1));
  Src = v6;
  v7 = *v6;
  v8 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
         (__int64)a1,
         *(unsigned __int8 *)(*v6 + 3LL),
         *(_BYTE *)(*v6 + 2LL));
  v9 = (__int64)v8;
  if ( !v8 )
  {
    return v4;
  }
  *((_QWORD *)&v32 + 1) = v8;
  *(_QWORD *)&v32 = 0LL;
  v10 = (*(_DWORD *)v7 >> 1) & 0x7FFF;
  v11 = (*(_DWORD *)v7 >> 1) & 0x7FFF;
  if ( *(_BYTE *)(v7 + 3) )
  {
    v13 = (int *)(v7 + 16 + 4 * v10);
    if ( (*(_DWORD *)v7 & 1) != 0 )
    {
      v29 = (int *)(v7 + 4 * (v10 + 5));
      if ( (unsigned __int64)v29 < v6[1] )
      {
        v13 = v29;
        ++v11;
      }
    }
    v16 = *v13;
    v14 = 16LL;
    v15 = 8LL;
  }
  else
  {
    v12 = 16LL * v11;
    v13 = 0LL;
    v14 = v12 + v7 + 32;
    v15 = v12 + v7 + 24;
    v16 = *(_DWORD *)(v12 + v7 + 16);
  }
  LODWORD(v32) = v16;
  v17 = (unsigned __int16)*(_DWORD *)v7 - v11;
  if ( *(_BYTE *)(v7 + 3) )
  {
    if ( **(_DWORD **)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)) == -1 )
    {
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(v7 + 8);
    }
    memmove((void *)(v9 + 16), v13, 4LL * v17);
  }
  else
  {
    v25 = 16LL * (v17 - 1);
    LOWORD(v17) = v17 - 1;
    memmove((void *)(v9 + 16), (const void *)v14, v25);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)v15;
  }
  *(_WORD *)v9 = v17;
  v18 = (unsigned __int64)(a1 + 2);
  if ( *a1 == v7 )
  {
    v23 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
            (__int64)a1,
            0LL,
            *(_BYTE *)(v7 + 2) + 1);
    v24 = v23;
    if ( v23 )
    {
      v26 = (union _NP_LEAF_PTR *)(v23 + 1);
      v27 = 1;
      v23[1] = v7;
      v28 = v23 + 2;
      *((_OWORD *)v23 + 1) = v32;
      *(_WORD *)v23 = 1;
      *a1 = v23;
      if ( *(_BYTE *)(v7 + 3) && **(_DWORD **)(v18 & -(__int64)(a1 != 0LL)) != -1 )
      {
        *(_DWORD *)v26 |= 1u;
        NP_CONTEXT::NpGetResidentLeaf((struct NP_CONTEXT::NP_CTX *)0xFFFFFFFFLL, v26);
      }
      memmove(Src + 2, Src, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - v27));
      *Src = v24;
      Src[1] = v28;
      v20 = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 24) = v20 + 1;
      goto LABEL_10;
    }
LABEL_21:
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
      (__int64)a1,
      v9);
    return v4;
  }
  --*(_DWORD *)(a2 + 24);
  v19 = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeInsertEx(
          a1,
          a2,
          &v32);
  v20 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 24) = v20 + 1;
  if ( v19 < 0 )
  {
    goto LABEL_21;
  }
LABEL_10:
  if ( *(_BYTE *)(v7 + 3) && **(_DWORD **)(v18 & -(__int64)(a1 != 0LL)) != -1 )
  {
    v30 = (struct NP_CONTEXT::NP_CTX *)(2LL * (unsigned int)(v20 - 1));
    v31 = (union _NP_LEAF_PTR *)(*(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v20 - 1) + 8) + 8LL);
    *(_DWORD *)v31 |= 1u;
    NP_CONTEXT::NpGetResidentLeaf(v30, v31);
  }
  v21 = *(_BYTE *)(v7 + 3) == 0;
  *(_WORD *)v7 = v11;
  if ( !v21 && **(_DWORD **)(v18 & -(__int64)(a1 != 0LL)) == -1 )
  {
    *(_QWORD *)(v7 + 8) = v9;
  }
  return v9;
}
