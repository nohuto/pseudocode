/*
 * XREFs of ?AddRef@COperationStatusTile@@WCI@EAAKXZ @ 0x18016B7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall COperationStatusTile::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 40));
}
