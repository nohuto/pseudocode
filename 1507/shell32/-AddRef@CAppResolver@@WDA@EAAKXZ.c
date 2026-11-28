/*
 * XREFs of ?AddRef@CAppResolver@@WDA@EAAKXZ @ 0x18016C640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 48));
}
