/*
 * XREFs of ?QueryInterface@CFSFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 48), a2, a3);
}
