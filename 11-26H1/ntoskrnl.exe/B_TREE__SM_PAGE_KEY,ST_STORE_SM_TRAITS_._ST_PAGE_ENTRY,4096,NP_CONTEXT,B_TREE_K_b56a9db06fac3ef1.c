/*
 * XREFs of ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultInit@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUSEARCH_RESULT@1@K@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

struct B_TREE_NODE_HDR *__fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeIteratorFromSearchResult(
        struct NP_CONTEXT **a1,
        __int64 a2,
        __int64 a3)
{
  int v3; // r9d
  struct B_TREE_NODE_HDR *result; // rax
  _DWORD **v7; // rdx
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  unsigned __int64 v11; // rcx
  void *v12; // rsp
  void *v13; // rsp
  __int64 v14; // r9
  unsigned int v15; // edx
  __int64 v16; // rcx
  unsigned __int64 v17; // rdi
  __int64 v18; // rbx
  void **v19; // r9
  struct NP_CONTEXT *v20; // rcx
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  void **v24; // rcx
  __int128 v25; // [rsp+20h] [rbp+0h] BYREF
  __int128 v26; // [rsp+30h] [rbp+10h]
  __int64 v27; // [rsp+40h] [rbp+20h]

  v3 = *(_DWORD *)(a3 + 24);
  if ( v3 == -1 || !v3 )
  {
    result = (struct B_TREE_NODE_HDR *)(a3 + 8);
  }
  else
  {
    result = (struct B_TREE_NODE_HDR *)(*(_QWORD *)a3 + 16LL * (unsigned int)(v3 - 1));
  }
  *(_OWORD *)a2 = *(_OWORD *)result;
  v7 = (_DWORD **)(a1 + 2);
  if ( !a1 )
  {
    v7 = 0LL;
  }
  if ( **v7 != -1 )
  {
    if ( *(_QWORD *)a2 )
    {
      v20 = *a1;
      if ( *(struct NP_CONTEXT **)a2 != *a1 )
      {
        if ( v3 == -1 )
        {
          v27 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          if ( v20 )
          {
            v8 = *((unsigned __int8 *)v20 + 2);
          }
          else
          {
            v8 = 0;
          }
          v9 = 16LL * v8;
          v10 = v9 + 15;
          if ( v9 + 15 < v9 )
          {
            v10 = 0xFFFFFFFFFFFFFF0LL;
          }
          v11 = v10 & 0xFFFFFFFFFFFFFFF0uLL;
          v12 = alloca(v11);
          v13 = alloca(v11);
          B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultInit(
            (__int64)&v25,
            2);
          v15 = *(_DWORD *)(v14 + 16);
          *(_QWORD *)&v25 = &v25;
          DWORD2(v26) = 0;
          HIDWORD(v26) = v8;
          B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
            a1,
            v15,
            (__int64)&v25);
          v16 = 2LL * (v8 - 2);
          v17 = *((_QWORD *)&v25 + 2 * v8 - 3);
          v18 = *((_QWORD *)&v25 + v16);
          B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
            a1,
            (__int64)&v25);
          v19 = (void **)(v17 - 8);
          if ( v17 <= v18 + 16 )
          {
            v19 = (void **)(v18 + 8);
          }
        }
        else
        {
          v21 = *((_QWORD *)result - 1);
          v22 = *((_QWORD *)result - 2);
          v19 = (void **)(v21 - 8);
          v23 = v22 + 16;
          v24 = (void **)(v22 + 8);
          if ( v21 <= v23 )
          {
            v19 = v24;
          }
        }
        result = a1[2];
        if ( *(_DWORD *)result != -1 )
        {
          result = NP_CONTEXT::NpLeafRefInternal(a1 + 2, v19, 3);
        }
      }
    }
  }
  *(_QWORD *)(a2 + 8) -= 8LL;
  return result;
}
