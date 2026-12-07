/*
 * XREFs of CmpInitializeKeyNodeStack
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpKeyEnumStackInitialize
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmpSubtreeEnumeratorInitialize
 *     CmQueryLayeredKey
 *     CmSaveKey
 * Callees:
 *     CmpKeyNodeStackEntryInitialize
 *     memset_0
 */

__int64 __fastcall CmpInitializeKeyNodeStack(char *a1)
{
  char *v2; // rbx
  __int64 i; // rdx
  __int64 result; // rax
  __int64 v5; // rdx

  memset_0(a1, 0, 0x50uLL);
  v2 = a1 + 8;
  for ( i = 0LL; i != 2; i = v5 + 1 )
  {
    result = CmpKeyNodeStackEntryInitialize((__int64)&v2[32 * i]);
  }
  return result;
}
