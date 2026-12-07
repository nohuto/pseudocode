/*
 * XREFs of ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@@@@Z
 * Callers:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeMergeNodes(
        __int64 a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  _QWORD *v7; // rdi
  _DWORD *v8; // rbx
  _DWORD *v9; // rax
  __int64 v10; // rsi
  size_t v11; // r8
  _DWORD *v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx

  v5 = 2LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1);
  v6 = *a2;
  v7 = *(_QWORD **)(*a2 + 8 * v5);
  if ( (a3 & 1) != 0 )
  {
    a3 &= ~1uLL;
    v8 = (_DWORD *)a3;
  }
  else
  {
    v8 = *(_DWORD **)(*a2 + 8 * v5);
    v7 = (_QWORD *)a3;
  }
  v9 = *(_DWORD **)(v6 + 8 * v5 - 8);
  v10 = (unsigned __int16)*v8;
  if ( v8 == (_DWORD *)a3 )
  {
    v9 -= 4;
    *(_QWORD *)(v6 + 8 * v5 - 8) = v9;
  }
  if ( *((_BYTE *)v8 + 3) )
  {
    *((_QWORD *)v8 + 1) = v7[1];
    v11 = 8LL * (unsigned __int16)*(_DWORD *)v7;
    v12 = &v8[2 * v10 + 4];
  }
  else
  {
    v14 = 2 * v10;
    v10 = (unsigned int)(v10 + 1);
    v8[2 * v14 + 4] = *v9;
    *(_QWORD *)&v8[2 * v14 + 6] = v7[1];
    v11 = 16LL * (unsigned __int16)*(_DWORD *)v7;
    v12 = &v8[4 * v10 + 4];
  }
  memmove(v12, v7 + 2, v11);
  *(_WORD *)v8 = *(_WORD *)v7 + v10;
  ExFreePoolWithTag(v7, 0);
  --*((_DWORD *)a2 + 6);
  result = B_TREE<_SM_PAGE_KEY,SMKM_STORE_MGR<SM_TRAITS>::SMKM_FRONTEND_ENTRY,4096,B_TREE_DUMMY_NODE_POOL,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
             a1,
             a2);
  ++*((_DWORD *)a2 + 6);
  return result;
}
