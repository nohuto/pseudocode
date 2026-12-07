/*
 * XREFs of ?NpNodeAllocate@NP_CONTEXT@@SAPEAXPEAUNP_CTX@1@KK@Z
 * Callers:
 *     ?BTreeNewNode@?$B_TREE@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@$0BAAA@UNP_CONTEXT@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@SAPEAUNODE@?$B_TREE_HEADER@T_SM_PAGE_KEY@@U_ST_PAGE_ENTRY@?$ST_STORE@USM_TRAITS@@@@@@PEAU1@KK@Z
 *     ?NpiLeafPageIn@NP_CONTEXT@@SAXPEAU1@PEAUNP_CTX@1@PEAT_NP_LEAF_PTR@@@Z
 * Callees:
 *     ?NpiGetReservedBuffer@NP_CONTEXT@@SAPEAXPEAU1@PEAUNP_CTX@1@@Z
 *     ?NpiPerformPageOut@NP_CONTEXT@@SAJPEAU1@PEAUNP_CTX@1@@Z
 *     ExAllocatePool3
 */

_QWORD *__fastcall NP_CONTEXT::NpNodeAllocate(struct NP_CONTEXT::NP_CTX *a1, __int64 a2, char a3)
{
  __int64 v3; // rbx
  _QWORD *Pool3; // rax
  _QWORD *ReservedBuffer; // rdi

  v3 = *(_QWORD *)a1;
  Pool3 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0x1000uLL, 'pNms', &ExtendedParameters, 1u);
  ReservedBuffer = Pool3;
  if ( (Pool3 || (a3 & 2) != 0)
    && (a3 & 1) != 0
    && (Pool3 || (ReservedBuffer = NP_CONTEXT::NpiGetReservedBuffer((struct NP_CONTEXT *)v3, a1)) != 0LL)
    && ++*(_DWORD *)(v3 + 40) > *(_DWORD *)v3 )
  {
    NP_CONTEXT::NpiPerformPageOut((struct NP_CONTEXT *)v3, a1);
  }
  return ReservedBuffer;
}
