/*
 * XREFs of ?BTreeFindLeafSiblingEx@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 * Callers:
 *     ?BTreeFindLeafSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 *     ?BTreeFindPreviousEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@PEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?StDmCombineRegion@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeDescendToSibling@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAPEAPEAUNODE@?$B_TREE_HEADER@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAUPATH_ENTRY@1@KPEAUSEARCH_RESULT@1@@Z
 *     ?BTreeFindSeperatorIndexEntry@?$B_TREE@KU_ST_REGION_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_REGION_ENTRY_COMPARATOR@2@@@SAKPEAUSEARCH_RESULT@1@KPEAUPATH_ENTRY@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRefInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAXK@Z
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindLeafSiblingEx(
        __int64 a1,
        __int64 a2,
        char a3)
{
  int v5; // esi
  struct B_TREE_NODE_HDR *v7; // rbx
  char *v8; // rdx
  void **v9; // rbx
  struct NP_CONTEXT **v10; // rcx
  unsigned __int64 v11; // r8
  __int64 v12; // rax
  void **v13; // rdx
  unsigned __int64 v14; // rcx
  void **v15; // rax
  struct NP_CONTEXT::NP_CTX *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r9
  __int64 v20; // rax
  __int64 v21[7]; // [rsp+20h] [rbp-38h] BYREF

  v5 = a3 & 1;
  v7 = 0LL;
  *(_OWORD *)v21 = 0LL;
  if ( (unsigned int)B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeFindSeperatorIndexEntry(
                       a2,
                       v5,
                       (__int64)v21) )
  {
    v8 = (char *)v21[0];
    if ( v5 )
    {
      v9 = (void **)(v21[1] + 8);
    }
    else
    {
      v9 = (void **)(v21[1] - 8);
      if ( v21[1] <= (unsigned __int64)(v21[0] + 16) )
      {
        v9 = (void **)(v21[0] + 8);
      }
    }
    while ( v8[2] != 2 )
    {
      v8 = (char *)*v9;
      if ( v5 )
      {
        v20 = 8LL;
      }
      else
      {
        v20 = (16LL * (unsigned __int16)*(_DWORD *)v8) | 8;
      }
      v9 = (void **)&v8[v20];
    }
    v10 = (struct NP_CONTEXT **)((a1 + 16) & -(__int64)(a1 != 0));
    if ( *(_DWORD *)*v10 == -1 )
    {
      v7 = (struct B_TREE_NODE_HDR *)*v9;
    }
    else
    {
      v7 = NP_CONTEXT::NpLeafRefInternal(v10, v9, 2 * (*(_BYTE *)(a2 + 32) & 1u));
    }
    if ( v7 )
    {
      if ( (a3 & 2) != 0 )
      {
        v11 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 2) + 8);
        v12 = *(_QWORD *)(*(_QWORD *)a2 + 16LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 2));
        v13 = (void **)(v11 - 8);
        v14 = v12 + 16;
        v15 = (void **)(v12 + 8);
        if ( v11 <= v14 )
        {
          v13 = v15;
        }
        v16 = (struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0));
        if ( **(_DWORD **)v16 != -1 )
        {
          NP_CONTEXT::NpLeafDerefInternal(v16, v13);
        }
      }
      B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_REGION_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_REGION_ENTRY_COMPARATOR>::BTreeDescendToSibling(
        v21,
        a3,
        a2);
      v17 = *(_QWORD *)a2;
      v18 = 2LL * (unsigned int)(*(_DWORD *)(a2 + 24) - 1);
      *(_QWORD *)(v17 + 8 * v18) = v7;
      *(_QWORD *)(v17 + 8 * v18 + 8) = (char *)v7 + 16;
    }
    else
    {
      return -1LL;
    }
  }
  return (__int64)v7;
}
