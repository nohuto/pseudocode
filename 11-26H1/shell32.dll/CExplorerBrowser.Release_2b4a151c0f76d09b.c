/*
 * XREFs of ?Release@CExplorerBrowser@@UEAAKXZ
 * Callers:
 *     ?Release@CExplorerBrowser@@W7EAAKXZ
 *     ?Release@CExplorerBrowser@@WBA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WBI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WCA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WCI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WDA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WGA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WHA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WHI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WIA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WII@EAAKXZ
 *     ?Release@CExplorerBrowser@@WJA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WJI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WKA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WKI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WLA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WLI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WMA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WMI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WNA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WNI@EAAKXZ
 *     ?Release@CExplorerBrowser@@WOA@EAAKXZ
 *     ?Release@CExplorerBrowser@@WOI@EAAKXZ
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z
 *     CExplorerBrowser_CreateInstance
 * Callees:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z
 */

__int64 __fastcall CExplorerBrowser::Release(CExplorerBrowser *this)
{
  unsigned __int32 v1; // ebx
  CExplorerBrowser *v3; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 62);
  if ( !v1 )
  {
    v3 = (CExplorerBrowser *)((char *)this - 16);
    if ( v3 )
    {
      CExplorerBrowser::`vector deleting destructor'(v3, 1);
    }
  }
  return v1;
}
