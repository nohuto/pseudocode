/*
 * XREFs of ?Release@CPublishedItemsFolder@@WKA@EAAKXZ @ 0x18016D8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::Release(__int64 a1)
{
  return CSearchConnectorFolder::Release((CSearchConnectorFolder *)(a1 - 160));
}
