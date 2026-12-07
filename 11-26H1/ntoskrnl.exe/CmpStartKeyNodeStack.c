/*
 * XREFs of CmpStartKeyNodeStack
 * Callers:
 *     CmpGetSubKeyCountForKcbStack
 *     CmpKeyEnumStackStart
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpSubtreeEnumeratorStart
 *     CmpValueEnumStackStartFromKcbStack
 *     CmSaveKey
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyNodeStackEntryInitialize
 */

__int64 __fastcall CmpStartKeyNodeStack(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  unsigned __int16 v6; // dx
  __int16 v7; // dx
  __int16 v8; // r8

  if ( a2 < 2 )
  {
LABEL_2:
    *(_WORD *)a1 = a2;
    return 0LL;
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 32 * (a2 - 1LL), 0x39364D43u);
  *(_QWORD *)(a1 + 72) = Pool;
  if ( Pool )
  {
    v6 = 0;
    if ( (__int16)(a2 - 1) > 0 )
    {
      do
      {
        CmpKeyNodeStackEntryInitialize(*(_QWORD *)(a1 + 72) + 32LL * v6);
        v6 = v7 + 1;
      }
      while ( (__int16)v6 < v8 );
    }
    goto LABEL_2;
  }
  return 3221225626LL;
}
