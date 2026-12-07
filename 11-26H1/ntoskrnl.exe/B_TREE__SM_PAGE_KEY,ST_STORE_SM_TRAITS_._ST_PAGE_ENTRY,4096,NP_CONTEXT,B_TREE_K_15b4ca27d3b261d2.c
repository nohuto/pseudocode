/*
 * XREFs of ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeIteratorCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StDmCombineLazyCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@T_SM_PAGE_KEY@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultInit@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAUSEARCH_RESULT@1@K@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
        struct NP_CONTEXT **a1,
        __int64 a2)
{
  struct NP_CONTEXT::NP_CTX *v2; // rbx
  bool v3; // zf
  unsigned int v5; // ecx
  __int64 v7; // rcx
  unsigned __int64 v8; // r8
  __int64 v9; // rcx
  void **v10; // rdx
  unsigned __int64 v11; // rax
  void **v12; // rcx
  unsigned int v13; // r15d
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  void *v17; // rsp
  void *v18; // rsp
  __int64 v19; // r9
  unsigned int v20; // edx
  unsigned __int64 v21; // r8
  __int64 v22; // rax
  void **v23; // rdi
  unsigned __int64 v24; // rcx
  void **v25; // rax
  struct NP_CONTEXT *v26; // r9
  struct NP_CONTEXT *v27; // rax
  __int128 v28; // [rsp+20h] [rbp+0h] BYREF
  __int128 v29; // [rsp+30h] [rbp+10h]
  __int64 v30; // [rsp+40h] [rbp+20h]

  v2 = (struct NP_CONTEXT::NP_CTX *)(a1 + 2);
  v3 = a1 == 0LL;
  v5 = *(_DWORD *)(a2 + 24);
  if ( v3 )
  {
    v2 = 0LL;
  }
  if ( **(_DWORD **)v2 == -1 )
  {
    if ( v5 != -1 )
    {
LABEL_5:
      *(_DWORD *)(a2 + 24) = 0;
      return;
    }
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  else
  {
    if ( v5 != -1 )
    {
      if ( v5 > 1 )
      {
        v7 = 2LL * (v5 - 2);
        v8 = *(_QWORD *)(*(_QWORD *)a2 + 8 * v7 + 8);
        v9 = *(_QWORD *)(*(_QWORD *)a2 + 8 * v7);
        v10 = (void **)(v8 - 8);
        v11 = v9 + 16;
        v12 = (void **)(v9 + 8);
        if ( v8 <= v11 )
        {
          v10 = v12;
        }
        NP_CONTEXT::NpLeafDerefInternal(v2, v10);
      }
      goto LABEL_5;
    }
    v26 = *(struct NP_CONTEXT **)(a2 + 8);
    if ( v26 )
    {
      v27 = *a1;
      if ( v26 != *a1 )
      {
        v30 = 0LL;
        v28 = 0LL;
        v29 = 0LL;
        if ( v27 )
        {
          v13 = *((unsigned __int8 *)v27 + 2);
        }
        else
        {
          v13 = 0;
        }
        v14 = 16LL * v13;
        v15 = v14 + 15;
        if ( v14 + 15 < v14 )
        {
          v15 = 0xFFFFFFFFFFFFFF0LL;
        }
        v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
        v17 = alloca(v16);
        v18 = alloca(v16);
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultInit(
          (__int64)&v28,
          2);
        v20 = *(_DWORD *)(v19 + 16);
        *(_QWORD *)&v28 = &v28;
        DWORD2(v29) = 0;
        HIDWORD(v29) = v13;
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchKey(
          a1,
          v20,
          (__int64)&v28);
        v21 = *((_QWORD *)&v28 + 2 * v13 - 3);
        v22 = *((_QWORD *)&v28 + 2 * v13 - 4);
        v23 = (void **)(v21 - 8);
        v24 = v22 + 16;
        v25 = (void **)(v22 + 8);
        if ( v21 <= v24 )
        {
          v23 = v25;
        }
        B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeSearchResultDeref(
          a1,
          &v28);
        if ( **(_DWORD **)v2 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v2, v23);
        }
      }
    }
    *(_QWORD *)(a2 + 8) = 0LL;
  }
}
