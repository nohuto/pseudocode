/*
 * XREFs of ?QueryInterface@CResultsFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CResultsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 40), a2, a3);
}
