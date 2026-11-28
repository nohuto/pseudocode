/*
 * XREFs of ?QueryInterface@CNetFolder@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016AE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CNetFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonPlaceFolder::QueryInterface((CCommonPlaceFolder *)(a1 - 120), a2, a3);
}
