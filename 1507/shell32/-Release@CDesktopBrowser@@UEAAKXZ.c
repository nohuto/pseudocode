/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ @ 0x18006EE20
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006F460 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHDesktopMessageLoop @ 0x180132B80 (SHDesktopMessageLoop.c)
 *     SHCloseDesktopHandle @ 0x180152050 (SHCloseDesktopHandle.c)
 *     ?Release@CDesktopBrowser@@W7EAAKXZ @ 0x180172B30 (-Release@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ @ 0x180172B40 (-Release@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ @ 0x180172B50 (-Release@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ @ 0x180172B60 (-Release@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ @ 0x180172B70 (-Release@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ @ 0x180172B80 (-Release@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ @ 0x180172B90 (-Release@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ @ 0x180172BA0 (-Release@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ @ 0x180172BB0 (-Release@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ @ 0x180172BC0 (-Release@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?Release@CDesktopBrowser@@WFI@EAAKXZ @ 0x180172BD0 (-Release@CDesktopBrowser@@WFI@EAAKXZ.c)
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180488A40 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x180151524 (--1CDesktopBrowser@@IEAA@XZ.c)
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
