/*
 * XREFs of ?AddRef@CAppResolver@@WCA@EAAKXZ @ 0x1801763C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 32));
}
