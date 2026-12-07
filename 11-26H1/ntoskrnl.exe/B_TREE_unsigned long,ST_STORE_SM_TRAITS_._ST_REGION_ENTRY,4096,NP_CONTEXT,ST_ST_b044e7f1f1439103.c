/*
 * XREFs of ?BTreeIteratorCleanup@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUITERATOR@1@PEAU1@@Z
 * Callers:
 *     ?StCompactRegions@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEADK1KK@Z
 *     ?StDmGetStatsBitmap@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAEPEA_K@Z
 * Callees:
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultDeref@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeSearchResultInit@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAXPEAUSEARCH_RESULT@1@K@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeIteratorCleanup(
        _QWORD *a1,
        _QWORD *a2)
{
  struct NP_CONTEXT::NP_CTX *v2; // rbx
  unsigned int v4; // r14d
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  __int64 v10; // r9
  unsigned int v11; // edx
  unsigned __int64 v12; // r8
  __int64 v13; // rax
  void **v14; // rdi
  unsigned __int64 v15; // rcx
  void **v16; // rax
  __int64 v17; // rax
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
    if ( *a1 )
    {
      v17 = *a2;
      if ( *a1 != *a2 )
      {
        v20 = 0LL;
        v18 = 0LL;
        v19 = 0LL;
        if ( v17 )
        {
          v4 = *(unsigned __int8 *)(v17 + 2);
        }
        else
        {
          v4 = 0;
        }
        v5 = 16LL * v4;
        v6 = v5 + 15;
        if ( v5 + 15 < v5 )
        {
          v6 = 0xFFFFFFFFFFFFFF0LL;
        }
        v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
        v8 = alloca(v7);
        v9 = alloca(v7);
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultInit(
          (__int64)&v18,
          2);
        v11 = *(_DWORD *)(v10 + 16);
        *(_QWORD *)&v18 = &v18;
        DWORD2(v19) = 0;
        HIDWORD(v19) = v4;
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchKey(
          (__int64)a2,
          v11,
          (__int64)&v18);
        v12 = *((_QWORD *)&v18 + 2 * v4 - 3);
        v13 = *((_QWORD *)&v18 + 2 * v4 - 4);
        v14 = (void **)(v12 - 8);
        v15 = v13 + 16;
        v16 = (void **)(v13 + 8);
        if ( v12 <= v15 )
        {
          v14 = v16;
        }
        B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeSearchResultDeref(
          a2,
          (__int64)&v18);
        if ( **(_DWORD **)v2 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v2, v14);
        }
      }
    }
  }
}
