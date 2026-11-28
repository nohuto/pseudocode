/*
 * XREFs of ?GetTrustLevel@CObservableObjectFactory@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18016EAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableObjectFactory::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 8), a2);
}
