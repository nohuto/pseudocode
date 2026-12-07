/*
 * XREFs of ?AddRef@CResultsFolder@@WFI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPublishedItemsFolder@@UEAAKXZ
 */

__int64 __fastcall CResultsFolder::AddRef(__int64 a1)
{
  return CPublishedItemsFolder::AddRef((CPublishedItemsFolder *)(a1 - 88));
}
