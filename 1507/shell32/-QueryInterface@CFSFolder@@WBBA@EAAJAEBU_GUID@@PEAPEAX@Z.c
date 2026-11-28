/*
 * XREFs of ?QueryInterface@CFSFolder@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 272), a2, a3);
}
