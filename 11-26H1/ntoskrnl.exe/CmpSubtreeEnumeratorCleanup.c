/*
 * XREFs of CmpSubtreeEnumeratorCleanup
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpPromoteSubtree
 *     CmRenameKey
 * Callees:
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpKeyEnumStackCleanup
 *     CmSiFreeMemory
 */

void __fastcall CmpSubtreeEnumeratorCleanup(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v3; // rbx

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    do
    {
      v3 = *(_QWORD *)(a1 + 96);
      CmpCleanupKcbStack(408 * v1 + v3 + 24);
      CmpKeyEnumStackCleanup(408 * v1++ + v3 + 56);
    }
    while ( v1 != 512 );
    CmSiFreeMemory(*(PPRIVILEGE_SET *)(a1 + 96));
  }
  CmpCleanupKeyNodeStack(a1 + 16);
}
