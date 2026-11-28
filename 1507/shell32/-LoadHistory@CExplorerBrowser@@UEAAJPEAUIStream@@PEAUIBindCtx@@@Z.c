/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180398380
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180398E0C (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180398FAC (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     BindCtx_ContainsObject @ 0x1804E7D78 (BindCtx_ContainsObject.c)
 */

__int64 __fastcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  int v6; // eax
  CExplorerBrowser *v7; // rcx

  v6 = BindCtx_ContainsObject(a3, L"Internal Navigation");
  v7 = (CExplorerBrowser *)((char *)this - 152);
  if ( v6 )
    return CExplorerBrowser::_BrowseInViewFromTL(v7, 0, a2, a3);
  else
    return CExplorerBrowser::_BrowseToViewFromTL(v7, a2, a3);
}
