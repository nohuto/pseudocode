/*
 * XREFs of CMFFreeFn
 * Callers:
 *     XpressDecodeClose
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall CMFFreeFn(__int64 a1, void *a2)
{
  ExFreePoolWithTag(a2, 0);
}
