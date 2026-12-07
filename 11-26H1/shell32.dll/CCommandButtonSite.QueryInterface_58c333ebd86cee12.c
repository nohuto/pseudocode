/*
 * XREFs of ?QueryInterface@CCommandButtonSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommandButtonSite@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommandButtonSite@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandButtonSite::QueryInterface(CCommandButtonSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCommandButtonSite::QueryInterface'::`2'::qit, a2, a3);
}
