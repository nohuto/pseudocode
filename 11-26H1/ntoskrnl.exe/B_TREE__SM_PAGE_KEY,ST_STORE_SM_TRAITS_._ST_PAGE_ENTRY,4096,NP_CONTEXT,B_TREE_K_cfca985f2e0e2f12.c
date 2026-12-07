/*
 * XREFs of ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?NpGetResidentLeaf@NP_CONTEXT@@SAPEAUB_TREE_NODE_HDR@@PEAUNP_CTX@1@PEAT_NP_LEAF_PTR@@@Z
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSplitChild(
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
  int v11; // ebp
  int *v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // r12
  unsigned int v16; // r14d
  unsigned __int64 v17; // r12
  int v18; // eax
  int v19; // edx
  bool v20; // zf
  _QWORD *v22; // rax
  _QWORD *v23; // r14
  size_t v24; // r8
  union _NP_LEAF_PTR *v25; // rdx
  int v26; // r8d
  _QWORD *v27; // r13
  int *v28; // rax
  struct NP_CONTEXT::NP_CTX *v29; // rcx
  union _NP_LEAF_PTR *v30; // rdx
  __int128 v31; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *Src; // [rsp+88h] [rbp+10h]

  v2 = *(_DWORD *)(a2 + 24);
  v31 = 0LL;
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
  *((_QWORD *)&v31 + 1) = v8;
  *(_QWORD *)&v31 = 0LL;
  v10 = (*(_DWORD *)v7 >> 1) & 0x7FFF;
  v11 = v10;
  if ( *(_BYTE *)(v7 + 3) )
  {
    v12 = (int *)(v7 + 16 + 8 * v10);
    if ( (*(_DWORD *)v7 & 1) != 0 )
    {
      v28 = (int *)(v7 + 8 * (v10 + 3));
      if ( (unsigned __int64)v28 < v6[1] )
      {
        v12 = v28;
        ++v11;
      }
    }
    v13 = *v12;
    v14 = 16LL;
    v15 = 8LL;
  }
  else
  {
    v12 = 0LL;
    v14 = 16 * v10 + v7 + 32;
    v15 = 16 * v10 + v7 + 24;
    v13 = *(_DWORD *)(16 * v10 + v7 + 16);
  }
  LODWORD(v31) = v13;
  v16 = (unsigned __int16)*(_DWORD *)v7 - v11;
  if ( *(_BYTE *)(v7 + 3) )
  {
    if ( **(_DWORD **)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)) == -1 )
    {
      *(_QWORD *)(v9 + 8) = *(_QWORD *)(v7 + 8);
    }
    memmove((void *)(v9 + 16), v12, 8LL * v16);
  }
  else
  {
    v24 = 16LL * (v16 - 1);
    LOWORD(v16) = v16 - 1;
    memmove((void *)(v9 + 16), (const void *)v14, v24);
    *(_QWORD *)(v9 + 8) = *(_QWORD *)v15;
  }
  *(_WORD *)v9 = v16;
  v17 = (unsigned __int64)(a1 + 2);
  if ( *a1 == v7 )
  {
    v22 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
            (__int64)a1,
            0LL,
            *(_BYTE *)(v7 + 2) + 1);
    v23 = v22;
    if ( v22 )
    {
      v25 = (union _NP_LEAF_PTR *)(v22 + 1);
      v26 = 1;
      v22[1] = v7;
      v27 = v22 + 2;
      *((_OWORD *)v22 + 1) = v31;
      *(_WORD *)v22 = 1;
      *a1 = v22;
      if ( *(_BYTE *)(v7 + 3) && **(_DWORD **)(v17 & -(__int64)(a1 != 0LL)) != -1 )
      {
        *(_DWORD *)v25 |= 1u;
        NP_CONTEXT::NpGetResidentLeaf((struct NP_CONTEXT::NP_CTX *)0xFFFFFFFFLL, v25);
      }
      memmove(Src + 2, Src, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - v26));
      *Src = v23;
      Src[1] = v27;
      v19 = *(_DWORD *)(a2 + 24);
      *(_DWORD *)(a2 + 24) = v19 + 1;
      goto LABEL_11;
    }
LABEL_21:
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
      (__int64)a1,
      v9);
    return v4;
  }
  --*(_DWORD *)(a2 + 24);
  v18 = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
          a1,
          a2,
          &v31);
  v19 = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 24) = v19 + 1;
  if ( v18 < 0 )
  {
    goto LABEL_21;
  }
LABEL_11:
  if ( *(_BYTE *)(v7 + 3) && **(_DWORD **)(v17 & -(__int64)(a1 != 0LL)) != -1 )
  {
    v29 = (struct NP_CONTEXT::NP_CTX *)(2LL * (unsigned int)(v19 - 1));
    v30 = (union _NP_LEAF_PTR *)(*(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v19 - 1) + 8) + 8LL);
    *(_DWORD *)v30 |= 1u;
    NP_CONTEXT::NpGetResidentLeaf(v29, v30);
  }
  v20 = *(_BYTE *)(v7 + 3) == 0;
  *(_WORD *)v7 = v11;
  if ( !v20 && **(_DWORD **)(v17 & -(__int64)(a1 != 0LL)) == -1 )
  {
    *(_QWORD *)(v7 + 8) = v9;
  }
  return v9;
}
