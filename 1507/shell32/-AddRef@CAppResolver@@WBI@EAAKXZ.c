/*
 * XREFs of ?AddRef@CAppResolver@@WBI@EAAKXZ @ 0x18016B4B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 24));
}
