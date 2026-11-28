/*
 * XREFs of ?AddRef@CDefFolderMenu@@UEAAKXZ @ 0x1801744F0
 * Callers:
 *     ?AddRef@CDefFolderMenu@@WBI@EAAKXZ @ 0x1801665F0 (-AddRef@CDefFolderMenu@@WBI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCA@EAAKXZ @ 0x180166600 (-AddRef@CDefFolderMenu@@WCA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDA@EAAKXZ @ 0x180166610 (-AddRef@CDefFolderMenu@@WDA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WDI@EAAKXZ @ 0x180166620 (-AddRef@CDefFolderMenu@@WDI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEA@EAAKXZ @ 0x180166630 (-AddRef@CDefFolderMenu@@WEA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WEI@EAAKXZ @ 0x180166640 (-AddRef@CDefFolderMenu@@WEI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFA@EAAKXZ @ 0x180166650 (-AddRef@CDefFolderMenu@@WFA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WFI@EAAKXZ @ 0x180166660 (-AddRef@CDefFolderMenu@@WFI@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WGA@EAAKXZ @ 0x180166670 (-AddRef@CDefFolderMenu@@WGA@EAAKXZ.c)
 *     ?AddRef@CShellFolderView@@W7EAAKXZ @ 0x180174500 (-AddRef@CShellFolderView@@W7EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WBA@EAAKXZ @ 0x180174510 (-AddRef@CDefFolderMenu@@WBA@EAAKXZ.c)
 *     ?AddRef@CDefFolderMenu@@WCI@EAAKXZ @ 0x180174520 (-AddRef@CDefFolderMenu@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefFolderMenu::AddRef(CDefFolderMenu *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 26);
}
