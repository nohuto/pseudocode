/*
 * XREFs of ?AddRef@CAppInstanceView@@WIA@EAAKXZ @ 0x180283D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1, volatile int *a2)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 128), a2);
}
