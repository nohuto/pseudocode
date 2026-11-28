/*
 * XREFs of ?QueryInterface@CCommonCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180198260
 * Callers:
 *     ?QueryInterface@CCommonCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803043C0 (-QueryInterface@CCommonCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803043D0 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonCommandState::QueryInterface(CCommonCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommonCommandState::QueryInterface'::`2'::qit, a2, a3);
}
