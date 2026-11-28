/*
 * XREFs of ?GetFlags@CRatingsControl@@W7EAAJPEAH@Z @ 0x18016C680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFlags(__int64 a1, enum Windows::Internal::Storage::BindingPhase *a2)
{
  return CObservableItem::get_Phase((CObservableItem *)(a1 - 8), a2);
}
