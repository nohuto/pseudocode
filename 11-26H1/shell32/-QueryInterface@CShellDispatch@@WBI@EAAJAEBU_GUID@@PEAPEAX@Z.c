/*
 * XREFs of ?QueryInterface@CShellDispatch@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellDispatch::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CShellDispatch::QueryInterface((CShellDispatch *)(a1 - 24), a2, a3);
}
