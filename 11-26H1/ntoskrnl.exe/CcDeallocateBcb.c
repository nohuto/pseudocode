/*
 * XREFs of CcDeallocateBcb
 * Callers:
 *     CcDeleteBcbs
 *     CcDeleteMbcb
 *     CcUnpinFileDataEx
 * Callees:
 *     ExDeleteResourceLite
 *     ExFreePoolWithTag
 */

void __fastcall CcDeallocateBcb(char *P)
{
  if ( *(_WORD *)P == 765 )
  {
    ExDeleteResourceLite((PERESOURCE)(P + 72));
  }
  ExFreePoolWithTag(P, 0);
}
