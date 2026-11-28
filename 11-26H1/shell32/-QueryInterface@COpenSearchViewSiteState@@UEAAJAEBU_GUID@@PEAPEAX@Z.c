/*
 * XREFs of ?QueryInterface@COpenSearchViewSiteState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BA6F0
 * Callers:
 *     ?QueryInterface@COpenSearchViewSiteState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304470 (-QueryInterface@COpenSearchViewSiteState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@COpenSearchViewSiteState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180304480 (-QueryInterface@COpenSearchViewSiteState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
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
