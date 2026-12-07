/*
 * XREFs of ?AddRef@CAppInstanceView@@WII@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CContactMapActivatedEventArgs@@UEAAKXZ
 */

__int64 __fastcall CAppInstanceView::AddRef(__int64 a1, volatile int *a2)
{
  return CContactMapActivatedEventArgs::AddRef((CContactMapActivatedEventArgs *)(a1 - 136), a2);
}
