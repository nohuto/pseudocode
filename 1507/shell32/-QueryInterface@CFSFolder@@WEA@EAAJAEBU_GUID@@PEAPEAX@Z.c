/*
 * XREFs of ?QueryInterface@CFSFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 64), a2, a3);
}
