/*
 * XREFs of CmpKeyEnumStackStart
 * Callers:
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpSubtreeEnumeratorStart
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyEnumStackEntryInitialize
 *     CmpStartKeyNodeStack
 */

__int64 __fastcall CmpKeyEnumStackStart(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  __int16 i; // si

  if ( a2 < 2 )
  {
LABEL_2:
    *(_WORD *)a1 = a2;
    return CmpStartKeyNodeStack(a1 + 8, a2);
  }
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, (a2 - 1LL) << 7, 0x38364D43u);
  *(_QWORD *)(a1 + 344) = Pool;
  if ( Pool )
  {
    for ( i = 0; i < (__int16)(a2 - 1); ++i )
    {
      CmpKeyEnumStackEntryInitialize((void *)(*(_QWORD *)(a1 + 344) + ((unsigned __int64)(unsigned __int16)i << 7)));
    }
    goto LABEL_2;
  }
  return 3221225626LL;
}
