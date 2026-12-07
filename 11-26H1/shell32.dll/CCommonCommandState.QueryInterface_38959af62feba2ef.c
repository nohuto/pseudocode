/*
 * XREFs of ?QueryInterface@CCommonCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommonCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonCommandState::QueryInterface(CCommonCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommonCommandState::QueryInterface'::`2'::qit, a2, a3);
}
