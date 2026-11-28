/*
 * XREFs of ?QueryInterface@CFSFolder@@WBCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 296), a2, a3);
}
