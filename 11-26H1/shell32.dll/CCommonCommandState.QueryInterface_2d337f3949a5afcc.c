/*
 * XREFs of ?QueryInterface@CCommonCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CCommonCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCommonCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonCommandState::QueryInterface((CCommonCommandState *)(a1 - 16), a2, a3);
}
