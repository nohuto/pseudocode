/*
 * XREFs of ?QueryInterface@CPlayCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA6D0
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304570 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304580 (-QueryInterface@CPlayCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayCommandState::QueryInterface(CPlayCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPlayCommandState::QueryInterface'::`2'::qit, a2, a3);
}
