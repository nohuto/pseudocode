/*
 * XREFs of ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 * Callers:
 *     ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeNodeFree@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?NpLeafRemoveInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAX@Z
 */

void __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNodeFree(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // r14
  unsigned __int64 v6; // r15
  void **v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  void **v10; // rcx
  unsigned __int64 v11; // rax

  if ( !*(_BYTE *)(a2 + 3) )
  {
    v4 = a2 + 16;
    v5 = a2 + 16LL * (unsigned __int16)*(_DWORD *)a2 + 16;
    if ( a2 + 16 <= v5 )
    {
      v6 = a2 + 16;
      if ( a1 )
      {
        do
        {
          v7 = (void **)(v4 - 8);
          if ( v4 <= v6 )
          {
            v7 = (void **)(a2 + 8);
          }
          if ( **(_DWORD **)(a1 + 16) == -1 || *(_BYTE *)(a2 + 2) != 2 )
          {
            v8 = (unsigned __int64)*v7;
          }
          else
          {
            v8 = NP_CONTEXT::NpLeafRemoveInternal((struct NP_CONTEXT::NP_CTX *)(a1 + 16), v7);
          }
          if ( v8 )
          {
            B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNodeFree(
              a1,
              v8);
          }
          v4 += 16LL;
        }
        while ( v4 <= v5 );
      }
      else
      {
        v9 = a2 + 16;
        do
        {
          v10 = (void **)(v9 - 8);
          if ( v9 <= v4 )
          {
            v10 = (void **)(a2 + 8);
          }
          if ( *MEMORY[0] == -1 || *(_BYTE *)(a2 + 2) != 2 )
          {
            v11 = (unsigned __int64)*v10;
          }
          else
          {
            v11 = NP_CONTEXT::NpLeafRemoveInternal(0LL, v10);
          }
          if ( v11 )
          {
            B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeNodeFree(
              0LL,
              v11);
          }
          v9 += 16LL;
        }
        while ( v9 <= v5 );
      }
    }
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
    a1,
    a2);
}
