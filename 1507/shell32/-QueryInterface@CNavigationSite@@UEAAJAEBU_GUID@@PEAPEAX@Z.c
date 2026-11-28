/*
 * XREFs of ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F6A00
 * Callers:
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800F5AC0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DD10 (-QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DD20 (-QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016DD30 (-QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNavigationSite::QueryInterface(CNavigationSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNavigationSite::QueryInterface'::`2'::qit, a2, a3);
}
