/*
 * XREFs of ?BTreeFindLeafSiblingEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeFindNextEntry@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAU_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callees:
 *     ?BTreeDescendToSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUPATH_ENTRY@1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindSeperatorIndexEntry@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSiblingEx(
        __int64 a1,
        __int64 a2)
{
  struct B_TREE_NODE_HDR *v4; // rbx
  _BYTE *v5; // rcx
  void **v6; // rbx
  struct NP_CONTEXT **v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  void **v10; // rdx
  unsigned __int64 v11; // rcx
  void **v12; // rax
  struct NP_CONTEXT::NP_CTX *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int128 v17; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  v17 = 0LL;
  if ( (unsigned int)B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindSeperatorIndexEntry(
                       a2,
                       1,
                       (__int64)&v17) )
  {
    v5 = (_BYTE *)v17;
    v6 = (void **)(*((_QWORD *)&v17 + 1) + 8LL);
    while ( v5[2] != 2 )
    {
      v5 = *v6;
      v6 = (void **)((char *)*v6 + 8);
    }
    v7 = (struct NP_CONTEXT **)((a1 + 16) & -(__int64)(a1 != 0));
    if ( *(_DWORD *)*v7 == -1 )
    {
      v4 = (struct B_TREE_NODE_HDR *)*v6;
    }
    else
    {
      v4 = NP_CONTEXT::NpLeafRefInternal(v7, v6, 2 * (*(_BYTE *)(a2 + 32) & 1u));
    }
    if ( v4 )
    {
      v8 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 2) + 8);
      v9 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 2));
      v10 = (void **)(v8 - 8);
      v11 = v9 + 16;
      v12 = (void **)(v9 + 8);
      if ( v8 <= v11 )
      {
        v10 = v12;
      }
      v13 = (struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0));
      if ( **(_DWORD **)v13 != -1 )
      {
        NP_CONTEXT::NpLeafDerefInternal(v13, v10);
      }
      B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDescendToSibling(
        (__int64 *)&v17,
        (__int64)v10,
        a2);
      v14 = *(_QWORD *)a2;
      v15 = 2LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1);
      *(_QWORD *)(v14 + 8 * v15) = v4;
      *(_QWORD *)(v14 + 8 * v15 + 8) = (char *)v4 + 16;
    }
    else
    {
      return -1LL;
    }
  }
  return (__int64)v4;
}
