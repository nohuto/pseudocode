/*
 * XREFs of ?QueryInterface@CPlayCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPlayCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayCommandState::QueryInterface(CPlayCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPlayCommandState::QueryInterface'::`2'::qit, a2, a3);
}
