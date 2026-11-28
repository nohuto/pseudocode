/*
 * XREFs of ?QueryInterface@CFSFolder@@WBCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 288), a2, a3);
}
