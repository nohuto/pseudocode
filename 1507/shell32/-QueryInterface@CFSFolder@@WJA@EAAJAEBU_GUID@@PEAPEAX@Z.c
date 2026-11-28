/*
 * XREFs of ?QueryInterface@CFSFolder@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CFSFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 144), a2, a3);
}
