/*
 * XREFs of CmpSubtreeEnumeratorStart
 * Callers:
 *     CmpPromoteSubtree
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpSubtreeEnumeratorStartForKeyNodeStack
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStart
 *     CmpStartKcbStack
 *     CmpStartKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpSubtreeEnumeratorStart(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  __int64 result; // rax
  __int64 i; // rsi
  __int64 v6; // rbx
  __int16 j; // bx
  __int16 v8; // dx
  __int64 v9; // rbp
  __int64 v10; // rsi

  *(_WORD *)(a1 + 2) = a2;
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x33000uLL, 0x31394D43u);
  *(_QWORD *)(a1 + 96) = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  for ( i = 0LL; i != 512; ++i )
  {
    v6 = *(_QWORD *)(a1 + 96) + 408 * i;
    memset_0((void *)v6, 0, 0x198uLL);
    *(_WORD *)(v6 + 26) = -1;
    CmpKeyEnumStackInitialize((char *)(v6 + 56));
  }
  for ( j = 0; ; ++j )
  {
    v8 = *(_WORD *)(a1 + 2);
    if ( j >= 512 )
    {
      break;
    }
    v9 = *(_QWORD *)(a1 + 96);
    v10 = 408LL * j;
    result = CmpStartKcbStack(v10 + v9 + 24, v8);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = CmpKeyEnumStackStart(v10 + v9 + 56, *(_WORD *)(a1 + 2));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return CmpStartKeyNodeStack(a1 + 16, v8);
}
