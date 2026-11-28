/*
 * XREFs of ?QueryInterface@CFSFolder@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169FC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 232), a2, a3);
}
