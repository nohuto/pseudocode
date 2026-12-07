/*
 * XREFs of ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmEtwPageRundown@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorCleanup(
        __int64 *a1,
        struct NP_CONTEXT **a2)
{
  struct NP_CONTEXT::NP_CTX *v2; // rbx
  __int64 v4; // rdx
  struct NP_CONTEXT *v5; // rax
  unsigned int v6; // r14d
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rsp
  unsigned int v11; // edx
  void *v12; // rsp
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  void **v15; // rdi
  unsigned __int64 v16; // rcx
  void **v17; // rax
  __int128 v18; // [rsp+20h] [rbp+0h] BYREF
  __int128 v19; // [rsp+30h] [rbp+10h]
  __int64 v20; // [rsp+40h] [rbp+20h]

  v2 = (struct NP_CONTEXT::NP_CTX *)(a2 + 2);
  if ( !a2 )
  {
    v2 = 0LL;
  }
  if ( **(_DWORD **)v2 != -1 )
  {
    v4 = *a1;
    if ( *a1 )
    {
      v5 = *a2;
      if ( (struct NP_CONTEXT *)v4 != *a2 )
      {
        v20 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( v5 )
        {
          v6 = *((unsigned __int8 *)v5 + 2);
        }
        else
        {
          v6 = 0;
        }
        v7 = 16LL * v6;
        v8 = v7 + 15;
        if ( v7 + 15 < v7 )
        {
          v8 = 0xFFFFFFFFFFFFFF0LL;
        }
        v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
        v10 = alloca(v9);
        v11 = *(_DWORD *)(v4 + 16);
        v12 = alloca(v9);
        LODWORD(v20) = 1;
        DWORD2(v19) = 0;
        HIDWORD(v19) = v6;
        *(_QWORD *)&v18 = &v18;
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          a2,
          v11,
          (__int64)&v18);
        v13 = *((_QWORD *)&v18 + 2 * v6 - 3);
        v14 = *((_QWORD *)&v18 + 2 * v6 - 4);
        v15 = (void **)(v13 - 8);
        v16 = v14 + 16;
        v17 = (void **)(v14 + 8);
        if ( v13 <= v16 )
        {
          v15 = v17;
        }
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
          a2,
          (__int64)&v18);
        if ( **(_DWORD **)v2 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v2, v15);
        }
      }
    }
  }
}
