/*
 * XREFs of SddlpReAlloc
 * Callers:
 *     GetOperandValue
 *     GetPrintableOperandValue
 * Callees:
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

void *__fastcall SddlpReAlloc(size_t Size, SIZE_T a2, PVOID P)
{
  PVOID PoolWithTag; // rax
  void *v7; // rbx

  if ( !P || a2 < Size )
  {
    return 0LL;
  }
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, a2, 'dSeS');
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset_0(PoolWithTag, 0, a2);
    memmove(v7, P, Size);
  }
  ExFreePoolWithTag(P, 0);
  return v7;
}
