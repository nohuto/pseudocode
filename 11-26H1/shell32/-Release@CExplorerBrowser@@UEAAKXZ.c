/*
 * XREFs of ?Release@CExplorerBrowser@@UEAAKXZ @ 0x180062940
 * Callers:
 *     CExplorerBrowser_CreateInstance @ 0x1800622B0 (CExplorerBrowser_CreateInstance.c)
 *     ?s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800627A0 (-s_NavigationWndProc@CExplorerBrowser@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CExplorerBrowser@@W7EAAKXZ @ 0x180326020 (-Release@CExplorerBrowser@@W7EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBA@EAAKXZ @ 0x180326030 (-Release@CExplorerBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WBI@EAAKXZ @ 0x180326040 (-Release@CExplorerBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCA@EAAKXZ @ 0x180326050 (-Release@CExplorerBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WCI@EAAKXZ @ 0x180326060 (-Release@CExplorerBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WDA@EAAKXZ @ 0x180326070 (-Release@CExplorerBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WGA@EAAKXZ @ 0x180326080 (-Release@CExplorerBrowser@@WGA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHA@EAAKXZ @ 0x180326090 (-Release@CExplorerBrowser@@WHA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WHI@EAAKXZ @ 0x1803260A0 (-Release@CExplorerBrowser@@WHI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WIA@EAAKXZ @ 0x1803260B0 (-Release@CExplorerBrowser@@WIA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WII@EAAKXZ @ 0x1803260D0 (-Release@CExplorerBrowser@@WII@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJA@EAAKXZ @ 0x1803260F0 (-Release@CExplorerBrowser@@WJA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WJI@EAAKXZ @ 0x180326110 (-Release@CExplorerBrowser@@WJI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKA@EAAKXZ @ 0x180326130 (-Release@CExplorerBrowser@@WKA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WKI@EAAKXZ @ 0x180326150 (-Release@CExplorerBrowser@@WKI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLA@EAAKXZ @ 0x180326170 (-Release@CExplorerBrowser@@WLA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WLI@EAAKXZ @ 0x180326190 (-Release@CExplorerBrowser@@WLI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMA@EAAKXZ @ 0x1803261B0 (-Release@CExplorerBrowser@@WMA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WMI@EAAKXZ @ 0x1803261D0 (-Release@CExplorerBrowser@@WMI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNA@EAAKXZ @ 0x1803261F0 (-Release@CExplorerBrowser@@WNA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WNI@EAAKXZ @ 0x180326210 (-Release@CExplorerBrowser@@WNI@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOA@EAAKXZ @ 0x180326230 (-Release@CExplorerBrowser@@WOA@EAAKXZ.c)
 *     ?Release@CExplorerBrowser@@WOI@EAAKXZ @ 0x180326250 (-Release@CExplorerBrowser@@WOI@EAAKXZ.c)
 *     ?v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180327E90 (-v_WndProc@CExplorerBrowser@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800934E0 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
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
      CExplorerBrowser::`vector deleting destructor'(v3, 1u);
  }
  return v1;
}
