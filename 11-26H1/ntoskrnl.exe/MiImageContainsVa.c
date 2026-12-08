/*
 * XREFs of MiImageContainsVa
 * Callers:
 *     MiCheckVerifierFunctionsCfgState
 *     MiGetHighestPteConsumer
 *     MiIsBootImageTargetFullyRetpolined
 *     MiIsDriverPage
 *     MmFindDataTableEntryByAddress
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiImageContainsVa(struct _KTHREAD *a1, unsigned __int64 a2)
{
  void *volatile StackLimit; // rax

  StackLimit = a1->StackLimit;
  return a2 >= (unsigned __int64)StackLimit && a2 < (unsigned __int64)StackLimit + LODWORD(a1->ThreadLock);
}
