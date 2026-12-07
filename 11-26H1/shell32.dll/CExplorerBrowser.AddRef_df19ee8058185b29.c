/*
 * XREFs of ?AddRef@CExplorerBrowser@@UEAAKXZ
 * Callers:
 *     ?AddRef@CExplorerBrowser@@W7EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WBA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WBI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WCA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WCI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WDA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WGA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WHA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WHI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WIA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WII@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WJA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WJI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WKA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WKI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WLA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WLI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WMA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WMI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WNA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WNI@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WOA@EAAKXZ
 *     ?AddRef@CExplorerBrowser@@WOI@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::AddRef(CExplorerBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 62);
}
