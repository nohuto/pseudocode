/*
 * XREFs of ?QueryInterface@CFSFolder@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 192), a2, a3);
}
