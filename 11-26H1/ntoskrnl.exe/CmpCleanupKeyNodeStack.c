/*
 * XREFs of CmpCleanupKeyNodeStack
 * Callers:
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSubKeyCountForKcbStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpSubtreeEnumeratorCleanup
 *     CmpValueEnumStackStartFromKcbStack
 *     CmQueryLayeredKey
 *     CmSaveKey
 * Callees:
 *     CmpKeyNodeStackEntryCleanup
 *     CmSiFreeMemory
 */

void __fastcall CmpCleanupKeyNodeStack(__int64 a1)
{
  __int16 i; // bx
  __int64 *v3; // rcx
  struct _PRIVILEGE_SET *v4; // rcx

  for ( i = 0; i <= *(__int16 *)a1; ++i )
  {
    if ( i >= 2 )
    {
      v3 = (__int64 *)(*(_QWORD *)(a1 + 72) + 32LL * (__int16)(i - 2));
    }
    else
    {
      v3 = (__int64 *)(a1 + ((32LL * i) | 8));
    }
    CmpKeyNodeStackEntryCleanup(v3);
  }
  v4 = *(struct _PRIVILEGE_SET **)(a1 + 72);
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
}
