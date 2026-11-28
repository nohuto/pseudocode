/*
 * XREFs of ?GetTrustLevel@CObservableItemCollection@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x180379B50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableItemCollection::GetTrustLevel(__int64 a1, unsigned int *a2)
{
  return CCopyMoveToItem::GetFlags((CCopyMoveToItem *)(a1 - 88), a2);
}
