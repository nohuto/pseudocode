/*
 * XREFs of ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803043D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCommonCommandState::QueryInterface((CCommonCommandState *)(a1 - 24), a2, a3);
}
