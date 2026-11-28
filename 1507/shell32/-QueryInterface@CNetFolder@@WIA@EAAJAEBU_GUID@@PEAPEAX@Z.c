/*
 * XREFs of ?QueryInterface@CNetFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 128), a2, a3);
}
