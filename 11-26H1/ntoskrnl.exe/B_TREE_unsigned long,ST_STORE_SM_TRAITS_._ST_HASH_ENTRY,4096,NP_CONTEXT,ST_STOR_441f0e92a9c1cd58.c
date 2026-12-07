/*
 * XREFs of ?BTreeFindLeafSibling@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAU23@K@Z
 * Callers:
 *     ?StDmCombineBufferAddEntry@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_SM_PAGE_COMBINE_BUFFER@@PEAU_STDM_COMBINE_ENTRY_CACHE@1@PEAU_ST_PAGE_RECORD_EX@1@@Z
 * Callees:
 *     ?BTreeFindLeafSiblingEx@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAPEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@PEAUSEARCH_RESULT@1@K@Z
 *     ?BTreeSearchKey@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAJPEAU1@KPEAUSEARCH_RESULT@1@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

__int64 __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeFindLeafSibling(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  unsigned int v5; // eax
  __int64 LeafSibling; // rbx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rcx
  void *v10; // rsp
  unsigned int v11; // edx
  void *v12; // rsp
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  void **v15; // rsi
  unsigned __int64 v16; // rcx
  void **v17; // rax
  struct NP_CONTEXT::NP_CTX *v18; // rcx
  __int128 v20; // [rsp+20h] [rbp+0h] BYREF
  __int128 v21; // [rsp+30h] [rbp+10h]
  __int64 v22; // [rsp+40h] [rbp+20h]

  v22 = 0LL;
  v3 = *a1;
  v20 = 0LL;
  v21 = 0LL;
  if ( v3 )
  {
    v5 = *(unsigned __int8 *)(v3 + 2);
    LeafSibling = 0LL;
    if ( (_BYTE)v5 == 1 )
    {
      return LeafSibling;
    }
    v4 = v5;
  }
  else
  {
    v4 = 0;
  }
  v7 = 16LL * v4;
  v8 = v7 + 15;
  if ( v7 + 15 < v7 )
  {
    v8 = 0xFFFFFFFFFFFFFF0LL;
  }
  v9 = v8 & 0xFFFFFFFFFFFFFFF0uLL;
  v10 = alloca(v9);
  v11 = *(_DWORD *)(a2 + 16);
  v12 = alloca(v9);
  LODWORD(v22) = 1;
  DWORD2(v21) = 0;
  HIDWORD(v21) = v4;
  *(_QWORD *)&v20 = &v20;
  B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeSearchKey(
    (__int64)a1,
    v11,
    (__int64)&v20);
  v13 = *((_QWORD *)&v20 + 2 * v4 - 3);
  v14 = *((_QWORD *)&v20 + 2 * v4 - 4);
  v15 = (void **)(v13 - 8);
  v16 = v14 + 16;
  v17 = (void **)(v14 + 8);
  if ( v13 <= v16 )
  {
    v15 = v17;
  }
  LeafSibling = B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeFindLeafSiblingEx(
                  (__int64)a1,
                  (__int64)&v20);
  if ( v15 )
  {
    v18 = (struct NP_CONTEXT::NP_CTX *)((unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL));
    if ( **(_DWORD **)v18 != -1 )
    {
      NP_CONTEXT::NpLeafDerefInternal(v18, v15);
    }
  }
  return LeafSibling;
}
