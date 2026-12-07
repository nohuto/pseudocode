/*
 * XREFs of ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callers:
 *     ?BTreeInsert@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@PEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 *     ?BTreeIteratorFromSearchResult@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUITERATOR@1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?SmStDirectReadCallout@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmCombineBufferProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAPEAU_SM_PAGE_COMBINE_BUFFER@@@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageInsert@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
        _QWORD *a1,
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
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // r15d
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  void *v19; // rsp
  unsigned int v20; // edx
  void *v21; // rsp
  unsigned __int64 v22; // r8
  __int64 v23; // rax
  void **v24; // rdi
  unsigned __int64 v25; // rcx
  void **v26; // rax
  __int128 v27; // [rsp+20h] [rbp+0h] BYREF
  __int128 v28; // [rsp+30h] [rbp+10h]
  __int64 v29; // [rsp+40h] [rbp+20h]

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
    v13 = *(_QWORD *)(a2 + 8);
    if ( v13 )
    {
      v14 = *a1;
      if ( v13 != *a1 )
      {
        v29 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        if ( v14 )
        {
          v15 = *(unsigned __int8 *)(v14 + 2);
        }
        else
        {
          v15 = 0;
        }
        v16 = 16LL * v15;
        v17 = v16 + 15;
        if ( v16 + 15 < v16 )
        {
          v17 = 0xFFFFFFFFFFFFFF0LL;
        }
        v18 = v17 & 0xFFFFFFFFFFFFFFF0uLL;
        v19 = alloca(v18);
        v20 = *(_DWORD *)(v13 + 16);
        v21 = alloca(v18);
        LODWORD(v29) = 1;
        DWORD2(v28) = 0;
        HIDWORD(v28) = v15;
        *(_QWORD *)&v27 = &v27;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          (__int64)a1,
          v20,
          (__int64)&v27);
        v22 = *((_QWORD *)&v27 + 2 * v15 - 3);
        v23 = *((_QWORD *)&v27 + 2 * v15 - 4);
        v24 = (void **)(v22 - 8);
        v25 = v23 + 16;
        v26 = (void **)(v23 + 8);
        if ( v22 <= v25 )
        {
          v24 = v26;
        }
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          a1,
          &v27);
        if ( **(_DWORD **)v2 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v2, v24);
        }
      }
    }
    *(_QWORD *)(a2 + 8) = 0LL;
  }
}
