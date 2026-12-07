/*
 * XREFs of ?BTreeSplitChild@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 * Callees:
 *     ?BTreeInsertEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@PEAT_SM_PAGE_KEY@@@Z
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ExFreePoolWithTag
 *     memmove
 */

_QWORD *__fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSplitChild(
        _QWORD *a1,
        __int64 a2)
{
  int v2; // r12d
  __int64 v4; // r13
  _QWORD *v6; // r12
  __int64 v7; // rdi
  _BYTE *v8; // rax
  _QWORD *v9; // rsi
  __int64 v10; // rax
  int v11; // ebp
  _DWORD *v12; // rdx
  __int64 v13; // r9
  void *v14; // rcx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // zf
  _BYTE *v20; // rax
  _BYTE *v21; // r15
  unsigned int v22; // eax
  _DWORD *v23; // rax
  _BYTE *v24; // rbx
  __int128 v25; // [rsp+20h] [rbp-48h] BYREF
  __int64 v27; // [rsp+78h] [rbp+10h]

  v2 = *(_DWORD *)(a2 + 24);
  v25 = 0LL;
  v4 = 0LL;
  v6 = (_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(v2 - 1));
  v7 = *v6;
  v8 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
         (__int64)a1,
         *(_BYTE *)(*v6 + 3LL),
         *(_BYTE *)(*v6 + 2LL));
  v9 = v8;
  if ( !v8 )
  {
    return (_QWORD *)v4;
  }
  *((_QWORD *)&v25 + 1) = v8;
  *(_QWORD *)&v25 = 0LL;
  v10 = (*(_DWORD *)v7 >> 1) & 0x7FFF;
  v11 = v10;
  if ( *(_BYTE *)(v7 + 3) )
  {
    v12 = (_DWORD *)(v7 + 16 + 8 * v10);
    if ( (*(_DWORD *)v7 & 1) != 0 )
    {
      v23 = (_DWORD *)(v7 + 8 * (v10 + 3));
      if ( (unsigned __int64)v23 < v6[1] )
      {
        v12 = v23;
        ++v11;
      }
    }
    v13 = 16LL;
    LODWORD(v25) = *v12;
    v27 = 8LL;
  }
  else
  {
    v12 = 0LL;
    v13 = 16 * v10 + v7 + 32;
    LODWORD(v25) = *(_DWORD *)(16 * v10 + v7 + 16);
    v27 = 16 * v10 + v7 + 24;
  }
  v14 = v9 + 2;
  v15 = (unsigned __int16)*(_DWORD *)v7 - v11;
  if ( *(_BYTE *)(v7 + 3) )
  {
    v9[1] = *(_QWORD *)(v7 + 8);
    memmove(v14, v12, 8LL * v15);
  }
  else
  {
    v22 = v15 - 1;
    LOWORD(v15) = v15 - 1;
    memmove(v14, (const void *)v13, 16LL * v22);
    v16 = v27;
    v9[1] = *(_QWORD *)v27;
  }
  *(_WORD *)v9 = v15;
  if ( *a1 == v7 )
  {
    v20 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNewNode(
            v16,
            0,
            *(_BYTE *)(v7 + 2) + 1);
    v21 = v20;
    if ( v20 )
    {
      *((_QWORD *)v20 + 1) = v7;
      v24 = v20 + 16;
      *((_OWORD *)v20 + 1) = v25;
      *(_WORD *)v20 = 1;
      *a1 = v20;
      memmove(v6 + 2, v6, 16LL * (unsigned int)(*(_DWORD *)(a2 + 28) - 1));
      *v6 = v21;
      v6[1] = v24;
      ++*(_DWORD *)(a2 + 24);
      goto LABEL_9;
    }
LABEL_15:
    ExFreePoolWithTag(v9, 0);
    return (_QWORD *)v4;
  }
  --*(_DWORD *)(a2 + 24);
  v17 = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeInsertEx(
          a1,
          a2,
          &v25);
  ++*(_DWORD *)(a2 + 24);
  if ( v17 < 0 )
  {
    goto LABEL_15;
  }
LABEL_9:
  v18 = *(_BYTE *)(v7 + 3) == 0;
  *(_WORD *)v7 = v11;
  if ( !v18 )
  {
    *(_QWORD *)(v7 + 8) = v9;
  }
  return v9;
}
