/*
 * XREFs of ?QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CShellSearchExt::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellSearchExt::QueryInterface((CShellSearchExt *)(a1 - 8), a2, a3);
}
