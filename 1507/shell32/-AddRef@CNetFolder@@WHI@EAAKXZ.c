/*
 * XREFs of ?AddRef@CNetFolder@@WHI@EAAKXZ @ 0x180169D00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNetFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 120));
}
