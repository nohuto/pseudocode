/*
 * XREFs of ?Release@CFolderMenu@@UEAAKXZ @ 0x18046E450
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18046DAEC (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CFolderMenu@@WBA@EAAKXZ @ 0x18046E480 (-Release@CFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WBI@EAAKXZ @ 0x18046E490 (-Release@CFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCA@EAAKXZ @ 0x18046E4A0 (-Release@CFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCI@EAAKXZ @ 0x18046E4B0 (-Release@CFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WDA@EAAKXZ @ 0x18046E4C0 (-Release@CFolderMenu@@WDA@EAAKXZ.c)
 *     CEnumExplorerCommandOnMenu_CreateInstance @ 0x18046F640 (CEnumExplorerCommandOnMenu_CreateInstance.c)
 * Callees:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18046DAB0 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderMenu::Release(CFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CFolderMenu::`vector deleting destructor'(this, 1);
  return v1;
}
