/*
 * XREFs of ?QueryInterface@CFSFolder@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 168), a2, a3);
}
