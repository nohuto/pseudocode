/*
 * XREFs of ?LoadHistory@CExplorerBrowser@@UEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BrowseInViewFromTL@CExplorerBrowser@@AEAAJKPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?_BrowseToViewFromTL@CExplorerBrowser@@AEAAJPEAUIStream@@PEAUIBindCtx@@@Z
 *     ?BindCtx_ContainsObject@@YAHPEAUIBindCtx@@PEBG@Z
 */

__int64 __fastcall CExplorerBrowser::LoadHistory(CExplorerBrowser *this, struct IStream *a2, struct IBindCtx *a3)
{
  LPVOID *v4; // rsi

  v4 = (LPVOID *)((char *)this - 152);
  if ( (unsigned int)BindCtx_ContainsObject(a3, L"Internal Navigation") )
  {
    return CExplorerBrowser::_BrowseInViewFromTL(v4, 0, a2, a3);
  }
  else
  {
    return CExplorerBrowser::_BrowseToViewFromTL((CExplorerBrowser *)v4, a2, a3);
  }
}
