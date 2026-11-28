/*
 * XREFs of ?AddRef@CDesktopBrowser@@UEAAKXZ @ 0x180070D80
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?AddRef@CDesktopBrowser@@W7EAAKXZ @ 0x180172990 (-AddRef@CDesktopBrowser@@W7EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBA@EAAKXZ @ 0x1801729A0 (-AddRef@CDesktopBrowser@@WBA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WBI@EAAKXZ @ 0x1801729B0 (-AddRef@CDesktopBrowser@@WBI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCA@EAAKXZ @ 0x1801729C0 (-AddRef@CDesktopBrowser@@WCA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WCI@EAAKXZ @ 0x1801729D0 (-AddRef@CDesktopBrowser@@WCI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDA@EAAKXZ @ 0x1801729E0 (-AddRef@CDesktopBrowser@@WDA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WDI@EAAKXZ @ 0x1801729F0 (-AddRef@CDesktopBrowser@@WDI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEA@EAAKXZ @ 0x180172A00 (-AddRef@CDesktopBrowser@@WEA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WEI@EAAKXZ @ 0x180172A10 (-AddRef@CDesktopBrowser@@WEI@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFA@EAAKXZ @ 0x180172A20 (-AddRef@CDesktopBrowser@@WFA@EAAKXZ.c)
 *     ?AddRef@CDesktopBrowser@@WFI@EAAKXZ @ 0x180172A30 (-AddRef@CDesktopBrowser@@WFI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopBrowser::AddRef(CDesktopBrowser *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 35);
}
