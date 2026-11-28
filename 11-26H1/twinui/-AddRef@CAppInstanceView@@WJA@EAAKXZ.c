/*
 * XREFs of ?AddRef@CAppInstanceView@@WJA@EAAKXZ @ 0x180283DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1, volatile int *a2)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 144), a2);
}
