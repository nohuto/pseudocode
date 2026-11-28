/*
 * XREFs of ?Release@CFolderMenu@@UEAAKXZ @ 0x18034B1C0
 * Callers:
 *     ?Release@CFolderMenu@@WBA@EAAKXZ @ 0x18016BC50 (-Release@CFolderMenu@@WBA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WBI@EAAKXZ @ 0x18016BC60 (-Release@CFolderMenu@@WBI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCA@EAAKXZ @ 0x18016BC70 (-Release@CFolderMenu@@WCA@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WCI@EAAKXZ @ 0x18016BC80 (-Release@CFolderMenu@@WCI@EAAKXZ.c)
 *     ?Release@CFolderMenu@@WDA@EAAKXZ @ 0x18016BC90 (-Release@CFolderMenu@@WDA@EAAKXZ.c)
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18034A8D8 (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CEnumExplorerCommandOnMenu_CreateInstance @ 0x18034CAC0 (CEnumExplorerCommandOnMenu_CreateInstance.c)
 * Callees:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x18034A870 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolderMenu::Release(CFolderMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 14);
  if ( !v1 && this )
    CFolderMenu::`vector deleting destructor'(this, 1);
  return v1;
}
