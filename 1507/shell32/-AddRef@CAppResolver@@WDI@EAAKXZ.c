/*
 * XREFs of ?AddRef@CAppResolver@@WDI@EAAKXZ @ 0x1801763D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 56));
}
