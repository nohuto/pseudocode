/*
 * XREFs of MiCacheAttributeHasValue
 * Callers:
 *     MiDemoteLocalLargePage
 *     MiGetPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiCacheAttributeHasValue(int a1)
{
  return a1 == 1 || a1 == 2;
}
