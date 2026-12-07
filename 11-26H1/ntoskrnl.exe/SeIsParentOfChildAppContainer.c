/*
 * XREFs of SeIsParentOfChildAppContainer
 * Callers:
 *     <none>
 * Callees:
 *     SepIsParentOfChildAppContainer
 */

BOOLEAN __fastcall SeIsParentOfChildAppContainer(unsigned int a1, int a2, int a3, struct _KLOCK_ENTRIES *a4)
{
  return SepIsParentOfChildAppContainer(a1, a2, a3, a4);
}
