/*
 * XREFs of ?QueryInterface@CFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180552C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 8), a2, a3);
}
