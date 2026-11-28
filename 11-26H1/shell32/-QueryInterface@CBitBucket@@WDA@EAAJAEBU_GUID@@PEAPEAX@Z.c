/*
 * XREFs of ?QueryInterface@CBitBucket@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040C530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucket::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CBitBucket::QueryInterface((CBitBucket *)(a1 - 48), a2, a3);
}
