/*
 * XREFs of ?Release@CDesktopBrowser@@UEAAKXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?Release@CDesktopBrowser@@W7EAAKXZ
 *     ?Release@CDesktopBrowser@@WBA@EAAKXZ
 *     ?Release@CDesktopBrowser@@WBI@EAAKXZ
 *     ?Release@CDesktopBrowser@@WCA@EAAKXZ
 *     ?Release@CDesktopBrowser@@WCI@EAAKXZ
 *     ?Release@CDesktopBrowser@@WDA@EAAKXZ
 *     ?Release@CDesktopBrowser@@WDI@EAAKXZ
 *     ?Release@CDesktopBrowser@@WEA@EAAKXZ
 *     ?Release@CDesktopBrowser@@WEI@EAAKXZ
 *     ?Release@CDesktopBrowser@@WFA@EAAKXZ
 *     ?Release@CDesktopBrowser@@WFI@EAAKXZ
 *     SHCloseDesktopHandle
 *     SHDesktopMessageLoop
 * Callees:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CDesktopBrowser::Release(CDesktopBrowser *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    CDesktopBrowser::~CDesktopBrowser(this);
    operator delete(this, (const struct std::nothrow_t *)0x3C0);
  }
  return v2;
}
