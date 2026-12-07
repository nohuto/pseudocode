/*
 * XREFs of ?BTreeFindLeafSibling@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultInit@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUSEARCH_RESULT@1@K@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSibling(
        struct NP_CONTEXT **a1)
{
  struct NP_CONTEXT *v1; // rax
  unsigned int v3; // esi
  unsigned int v4; // eax
  __int64 LeafSibling; // rbx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  void *v9; // rsp
  void *v10; // rsp
  __int64 v11; // r8
  unsigned int v12; // edx
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  __int64 v15; // rax
  void **v16; // rsi
  unsigned __int64 v17; // rcx
  void **v18; // rax
  struct NP_CONTEXT::NP_CTX *v19; // rcx
  __int128 v21; // [rsp+20h] [rbp+0h] BYREF
  __int128 v22; // [rsp+30h] [rbp+10h]
  __int64 v23; // [rsp+40h] [rbp+20h]

  v23 = 0LL;
  v1 = *a1;
  v21 = 0LL;
  v22 = 0LL;
  if ( v1 )
  {
    v4 = *((unsigned __int8 *)v1 + 2);
    LeafSibling = 0LL;
    if ( (_BYTE)v4 == 1 )
    {
      return LeafSibling;
    }
    v3 = v4;
  }
  else
  {
    v3 = 0;
  }
  v6 = 16LL * v3;
  v7 = v6 + 15;
  if ( v6 + 15 < v6 )
  {
    v7 = 0xFFFFFFFFFFFFFF0LL;
  }
  v8 = v7 & 0xFFFFFFFFFFFFFFF0uLL;
  v9 = alloca(v8);
  v10 = alloca(v8);
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultInit(
    (__int64)&v21,
    2);
  v12 = *(_DWORD *)(v11 + 16);
  *(_QWORD *)&v21 = &v21;
  DWORD2(v22) = 0;
  HIDWORD(v22) = v3;
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
    a1,
    v12,
    (__int64)&v21);
  v14 = *((_QWORD *)&v21 + 2 * v3 - 3);
  v15 = *((_QWORD *)&v21 + 2 * v3 - 4);
  v16 = (void **)(v14 - 8);
  v17 = v15 + 16;
  v18 = (void **)(v15 + 8);
  if ( v14 <= v17 )
  {
    v16 = v18;
  }
  LeafSibling = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeFindLeafSiblingEx(
                  (__int64)a1,
                  (__int64)&v21,
                  v13);
  if ( v16 )
  {
    v19 = (struct NP_CONTEXT::NP_CTX *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL));
    if ( **(_DWORD **)v19 != -1 )
    {
      NP_CONTEXT::NpLeafDerefInternal(v19, v16);
    }
  }
  return LeafSibling;
}
