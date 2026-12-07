/*
 * XREFs of ?BTreeMergeNodes@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUSEARCH_RESULT@1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 * Callers:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 * Callees:
 *     ?BTreeDeleteEx@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUSEARCH_RESULT@1@@Z
 *     ?BTreeDeleteNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAXPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@@Z
 *     ?NpLeafDerefInternal@NP_CONTEXT@@SAXPEAUNP_CTX@1@PEAPEAX@Z
 *     ?NpLeafRemoveInternal@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@PEAPEAX@Z
 *     memmove
 */

__int64 __fastcall B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeMergeNodes(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 v9; // rsi
  void *v10; // rcx
  size_t v11; // r8
  bool v12; // zf
  _DWORD **v13; // rbx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx

  v3 = *a2;
  v6 = *(_QWORD *)(*a2 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1));
  if ( (a3 & 1) != 0 )
  {
    a3 &= ~1uLL;
    v7 = a3;
  }
  else
  {
    v7 = *(_QWORD *)(*a2 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1));
    v6 = a3;
  }
  v8 = *(_QWORD *)(v3 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1) - 8);
  v9 = (unsigned __int16)*(_DWORD *)v7;
  if ( v7 == a3 )
  {
    v8 -= 16LL;
    *(_QWORD *)(v3 + 16LL * (unsigned int)(*((_DWORD *)a2 + 6) - 1) - 8) = v8;
  }
  if ( *(_BYTE *)(v7 + 3) )
  {
    if ( **(_DWORD **)((a1 + 16) & -(__int64)(a1 != 0)) == -1 )
    {
      *(_QWORD *)(v7 + 8) = *(_QWORD *)(v6 + 8);
    }
    v10 = (void *)(v7 + 8 * (v9 + 2));
    v11 = 8LL * (unsigned __int16)*(_DWORD *)v6;
  }
  else
  {
    v15 = 2 * v9;
    *(_DWORD *)(v7 + 8 * v15 + 16) = *(_DWORD *)v8;
    *(_QWORD *)(v7 + 8 * v15 + 24) = *(_QWORD *)(v6 + 8);
    v16 = (unsigned int)(v9 + 1);
    LOWORD(v9) = v9 + 1;
    v11 = 16LL * (unsigned __int16)*(_DWORD *)v6;
    v10 = (void *)(v7 + 16 * v16 + 16);
  }
  memmove(v10, (const void *)(v6 + 16), v11);
  v12 = *(_BYTE *)(v7 + 3) == 0;
  *(_WORD *)v7 = *(_WORD *)v6 + v9;
  if ( !v12 )
  {
    v13 = (_DWORD **)((a1 + 16) & -(__int64)(a1 != 0));
    if ( **v13 != -1 )
    {
      NP_CONTEXT::NpLeafDerefInternal((struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0)), (void **)(v8 + 8));
    }
    if ( **v13 != -1 )
    {
      NP_CONTEXT::NpLeafRemoveInternal(
        (struct NP_CONTEXT::NP_CTX *)((a1 + 16) & -(__int64)(a1 != 0)),
        (void **)(v8 + 8));
    }
  }
  B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteNode(
    a1,
    v6);
  --*((_DWORD *)a2 + 6);
  result = B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeDeleteEx(
             a1,
             a2);
  ++*((_DWORD *)a2 + 6);
  return result;
}
