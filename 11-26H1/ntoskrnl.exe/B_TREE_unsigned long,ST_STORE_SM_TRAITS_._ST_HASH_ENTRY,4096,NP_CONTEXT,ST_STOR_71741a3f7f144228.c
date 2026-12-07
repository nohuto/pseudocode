/*
 * XREFs of ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 * Callers:
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?BTreeNodeFree@?$B_TREE@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@UST_HASH_ENTRY_COMPARATOR@2@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@KU_ST_HASH_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     _guard_dispatch_icall_no_overrides
 */

void __fastcall B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeNodeFree(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 *v4; // rsi
  _DWORD *v5; // r14
  unsigned __int64 v6; // rsi
  _DWORD *v7; // r15
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r13
  unsigned __int64 v10; // rdi
  unsigned __int64 *v11; // rdx
  _QWORD *v12; // r12
  unsigned __int64 v13; // [rsp+78h] [rbp+10h]

  if ( !*(_BYTE *)(a2 + 3) )
  {
    v9 = a2 + 16;
    v10 = a2 + 16;
    v8 = a2 + 16LL * (unsigned __int16)*(_DWORD *)a2 + 16;
    v13 = v8;
    if ( a2 + 16 <= v8 )
    {
      v11 = (unsigned __int64 *)(a2 + 8);
      v12 = (_QWORD *)((a1 + 16) & -(__int64)(a1 != 0));
      do
      {
        v4 = (unsigned __int64 *)(v10 - 8);
        if ( v10 <= v9 )
        {
          v4 = v11;
        }
        v5 = (_DWORD *)*v12;
        if ( *(_DWORD *)*v12 == -1 || *(_BYTE *)(a2 + 2) != 2 )
        {
          v6 = *v4;
        }
        else if ( (*(_DWORD *)v4 & 1) != 0 )
        {
          v6 = *v4 & 0xFFFFFFFFFFFFF000uLL;
          v7 = (_DWORD *)((v6 + 11) & 0xFFFFFFFFFFFFFFF8uLL);
          if ( *(_QWORD *)v7 && (*v7 & 2) == 0 )
          {
            guard_dispatch_icall_no_overrides((__int64)v12);
            *v7 |= 2u;
            --v5[12];
          }
          v8 = v13;
        }
        else
        {
          --v5[11];
          guard_dispatch_icall_no_overrides((__int64)v12, *v4);
          v6 = 0LL;
        }
        if ( v6 )
        {
          B_TREE<unsigned long,ST_STORE<SM_TRAITS>::_ST_HASH_ENTRY,4096,NP_CONTEXT,ST_STORE<SM_TRAITS>::ST_HASH_ENTRY_COMPARATOR>::BTreeNodeFree(
            a1,
            v6);
        }
        v10 += 16LL;
        v11 = (unsigned __int64 *)(a2 + 8);
      }
      while ( v10 <= v8 );
    }
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
    a1,
    a2);
}
