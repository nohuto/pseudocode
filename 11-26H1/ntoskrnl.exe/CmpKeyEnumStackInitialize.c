/*
 * XREFs of CmpKeyEnumStackInitialize
 * Callers:
 *     CmpEnumerateLayeredKey
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpPartialPromoteSubkeys
 *     CmpSubtreeEnumeratorStart
 * Callees:
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackEntryInitialize
 *     memset_0
 */

__int64 __fastcall CmpKeyEnumStackInitialize(char *a1)
{
  char *v2; // rdi
  __int64 i; // rbx
  __int64 result; // rax

  memset_0(a1, 0, 0x160uLL);
  CmpInitializeKeyNodeStack(a1 + 8);
  v2 = a1 + 88;
  for ( i = 0LL; i != 2; ++i )
  {
    result = CmpKeyEnumStackEntryInitialize(&v2[128 * i]);
  }
  return result;
}
