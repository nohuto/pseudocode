/*
 * XREFs of ?AddRef@CAppInstanceView@@WHI@EAAKXZ @ 0x180283D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1, volatile int *a2)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 120), a2);
}
