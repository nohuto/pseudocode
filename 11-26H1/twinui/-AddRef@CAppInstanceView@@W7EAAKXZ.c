/*
 * XREFs of ?AddRef@CAppInstanceView@@W7EAAKXZ @ 0x180156780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1, volatile int *a2)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 8), a2);
}
