/*
 * XREFs of ?StNpEnumBTreeNodes@?$ST_STORE@USM_TRAITS@@@@SAJPEAUNP_CTX@NP_CONTEXT@@P6AJPEAX1PEA_K@Z1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?BTreeWalkPostOrderInternal@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAJPEAU1@PEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU_SINGLE_LIST_ENTRY@@P6AJPEAX3PEA_K@Z3PEAPEAU23@@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StNpEnumBTreeNodes(__int64 *a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // rcx
  const void *v6; // rdx
  _QWORD *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = *a1;
  v8 = 0LL;
  v9 = 0LL;
  if ( *(_DWORD *)(v3 + 96) )
  {
    v5 = v3 - 1624;
    v6 = *(const void **)(v3 - 1624);
    if ( v6 )
    {
      return B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeWalkPostOrderInternal(
               v5,
               v6,
               &v8,
               a2,
               a3,
               (__int64)&v9);
    }
  }
  else
  {
    v5 = v3 - 1552;
    v6 = *(const void **)(v3 - 1552);
    if ( v6 )
    {
      return B_TREE<_SM_PAGE_KEY,ST_STORE<SM_TRAITS>::_ST_PAGE_ENTRY,4096,NP_CONTEXT,B_TREE_KEY_COMPARATOR<_SM_PAGE_KEY>>::BTreeWalkPostOrderInternal(
               v5,
               v6,
               &v8,
               a2,
               a3,
               (__int64)&v9);
    }
  }
  return 0LL;
}
