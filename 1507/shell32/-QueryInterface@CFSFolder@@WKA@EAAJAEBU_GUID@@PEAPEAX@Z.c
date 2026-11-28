/*
 * XREFs of ?QueryInterface@CFSFolder@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 160), a2, a3);
}
