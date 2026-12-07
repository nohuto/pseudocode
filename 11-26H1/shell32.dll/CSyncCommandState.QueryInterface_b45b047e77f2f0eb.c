/*
 * XREFs of ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CSyncCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSyncCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(CSyncCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
}
