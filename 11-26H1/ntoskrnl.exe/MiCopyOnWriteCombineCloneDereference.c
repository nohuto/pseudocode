/*
 * XREFs of MiCopyOnWriteCombineCloneDereference
 * Callers:
 *     MiDiscardPtePrototype
 * Callees:
 *     MiChargeCommit
 *     MiDecrementCloneBlockReference
 *     MiDecrementCombinedPteEx
 *     MiLocateCloneAddress
 */

ULONG_PTR __fastcall MiCopyOnWriteCombineCloneDereference(
        ULONG_PTR BugCheckParameter3,
        char a2,
        __int64 a3,
        __int64 a4)
{
  ULONG_PTR result; // rax
  __int64 v7; // rdi
  __int64 v8; // r9

  if ( (a2 & 1) != 0 )
  {
    result = MiDecrementCombinedPteEx(a4, BugCheckParameter3, 0);
    goto LABEL_6;
  }
  result = *(unsigned int *)(a4 + 184);
  if ( (result & 0xF) == 0 )
  {
    v7 = a4 - 1024;
    result = (ULONG_PTR)MiLocateCloneAddress(a4 - 1024, BugCheckParameter3);
    if ( result )
    {
      result = MiDecrementCloneBlockReference(result, BugCheckParameter3, v7);
LABEL_6:
      if ( (_DWORD)result == 3 )
      {
        return MiChargeCommit(a3, 1LL, 4LL, v8);
      }
    }
  }
  return result;
}
