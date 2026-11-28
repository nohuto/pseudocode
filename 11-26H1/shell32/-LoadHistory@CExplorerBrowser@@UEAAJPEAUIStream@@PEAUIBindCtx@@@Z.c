/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803254A0
 * Callers:
 *     <none>
 * Callees:
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z @ 0x180176CA4 (-BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z.c)
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z @ 0x180326F34 (-_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z @ 0x1803270C4 (-_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  CExplorerBrowser *v4; // rsi

  v4 = (CExplorerBrowser *)((char *)this - 152);
  if ( (unsigned int)BindCtx_ContainsObject(a3, L"Internal Navigation") )
    return CExplorerBrowser::_BrowseInViewFromTL(v4, 0, a2, a3);
  else
    return CExplorerBrowser::_BrowseToViewFromTL(v4, a2, a3);
}
