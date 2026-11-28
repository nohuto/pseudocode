/*
 * XREFs of ?QueryInterface@CNetFolder@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 112), a2, a3);
}
