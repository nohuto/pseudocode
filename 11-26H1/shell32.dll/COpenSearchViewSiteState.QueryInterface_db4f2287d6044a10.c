/*
 * XREFs of ?QueryInterface@COpenSearchViewSiteState@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@COpenSearchViewSiteState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@COpenSearchViewSiteState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenSearchViewSiteState::QueryInterface(
        COpenSearchViewSiteState *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`COpenSearchViewSiteState::QueryInterface'::`2'::qit, a2, a3);
}
