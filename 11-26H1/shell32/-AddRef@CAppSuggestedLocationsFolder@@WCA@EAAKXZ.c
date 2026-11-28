/*
 * XREFs of ?AddRef@CAppSuggestedLocationsFolder@@WCA@EAAKXZ @ 0x1803E7900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 32));
}
