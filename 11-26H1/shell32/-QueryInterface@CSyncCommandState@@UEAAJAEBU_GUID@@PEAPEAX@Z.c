/*
 * XREFs of ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA6B0
 * Callers:
 *     ?QueryInterface@CSyncCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304780 (-QueryInterface@CSyncCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSyncCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304790 (-QueryInterface@CSyncCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(CSyncCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
}
