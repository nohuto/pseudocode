/*
 * XREFs of ?AddRef@CPublishedItem@@WBA@EAAKXZ @ 0x18016A6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPublishedItem::AddRef(__int64 a1)
{
  return CPublishedItem::AddRef((CPublishedItem *)(a1 - 16));
}
