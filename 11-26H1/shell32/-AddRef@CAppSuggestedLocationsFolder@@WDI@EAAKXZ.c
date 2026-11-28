/*
 * XREFs of ?AddRef@CAppSuggestedLocationsFolder@@WDI@EAAKXZ @ 0x1803E7930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 56));
}
