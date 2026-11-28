/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ @ 0x18017A9E0
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ @ 0x1802DC730 (-AddRef@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ @ 0x1802DC740 (-AddRef@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ @ 0x1802DC750 (-AddRef@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ @ 0x1802DC760 (-AddRef@CDefFolderMenu@@WCI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ @ 0x1802DC770 (-AddRef@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ @ 0x1802DC780 (-AddRef@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ @ 0x1802DC790 (-AddRef@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ @ 0x1802DC7A0 (-AddRef@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ @ 0x1802DC7B0 (-AddRef@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ @ 0x1802DC7C0 (-AddRef@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ @ 0x1802DC7D0 (-AddRef@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x18054D830 (-AddRef@CShellFolderView@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
