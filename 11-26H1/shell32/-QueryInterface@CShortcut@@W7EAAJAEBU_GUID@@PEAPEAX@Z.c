/*
 * XREFs of ?QueryInterface@CShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180554AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShortcut::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShortcut::QueryInterface((CShortcut *)(a1 - 8), a2, a3);
}
