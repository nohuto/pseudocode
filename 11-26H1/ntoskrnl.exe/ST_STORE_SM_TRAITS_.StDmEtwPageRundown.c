/*
 * XREFs of ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StGetStats@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeIteratorAttachEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?ST_PAGE_RECORD_GET@?$ST_STORE@USM_TRAITS@@@@SAPEAU_ST_PAGE_RECORD@1@PEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_ENTRY@1@@Z
 *     SmEtwLogStoreOp
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmEtwPageRundown(struct B_TREE_NODE_HDR **a1)
{
  REGHANDLE *v2; // r15
  unsigned int v3; // ebx
  unsigned __int64 v4; // rdi
  __int64 v5; // r14
  __int64 v6; // rax
  __int64 LeafSibling; // rax
  ULONGLONG v8; // rbp
  __int16 v9; // bx
  _DWORD *v10; // rax
  __int64 v11; // r9
  __int64 v13[9]; // [rsp+40h] [rbp-48h] BYREF

  *(_OWORD *)v13 = 0LL;
  v2 = (REGHANDLE *)((unsigned __int64)&qword_140E27EA8 & -(__int64)((dword_140E27EB4 & 0x80u) != 0));
  if ( v2 )
  {
    B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorAttachEx(
      (__int64)v13,
      a1);
    v4 = v13[1];
    v5 = v13[0];
    while ( 1 )
    {
      if ( !v5 )
      {
LABEL_16:
        v13[0] = v5;
        v3 = 0;
        goto LABEL_17;
      }
      v4 += 8LL;
      v6 = (unsigned __int16)*(_DWORD *)v5 + 2LL;
      v13[1] = v4;
      if ( v4 >= v5 + 8 * v6 )
      {
        if ( **(_DWORD **)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL)) == -1 )
        {
          LeafSibling = *(_QWORD *)(v5 + 8);
        }
        else
        {
          LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
                          a1,
                          v5);
          if ( LeafSibling == -1 )
          {
            v8 = -1LL;
            goto LABEL_14;
          }
        }
        if ( !LeafSibling )
        {
          v8 = 0LL;
          goto LABEL_14;
        }
        v4 = LeafSibling + 16;
        v5 = LeafSibling;
        v13[1] = LeafSibling + 16;
      }
      v8 = v4;
LABEL_14:
      if ( !v8 )
      {
        goto LABEL_16;
      }
      v9 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET(a1, v8)[1] & 0xFFF;
      v10 = ST_STORE<SM_TRAITS>::ST_PAGE_RECORD_GET(a1, v8);
      SmEtwLogStoreOp(v2, 2u, v8, v11, *v10, (char)a1, v9, 0);
    }
  }
  v3 = -1073741637;
LABEL_17:
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
    v13,
    a1);
  return v3;
}
