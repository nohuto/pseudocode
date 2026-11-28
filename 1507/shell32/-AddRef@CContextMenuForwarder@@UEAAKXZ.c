/*
 * XREFs of ?AddRef@CContextMenuForwarder@@UEAAKXZ @ 0x180168F60
 * Callers:
 *     ?AddRef@CFolderShortcut@@WBA@EAAKXZ @ 0x180165C80 (-AddRef@CFolderShortcut@@WBA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WBI@EAAKXZ @ 0x180165C90 (-AddRef@CFolderShortcut@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDA@EAAKXZ @ 0x180165CA0 (-AddRef@CFolderShortcut@@WDA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WDI@EAAKXZ @ 0x180165CB0 (-AddRef@CFolderShortcut@@WDI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEA@EAAKXZ @ 0x180165CC0 (-AddRef@CFolderShortcut@@WEA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFA@EAAKXZ @ 0x180165CD0 (-AddRef@CFolderShortcut@@WFA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGA@EAAKXZ @ 0x180165CE0 (-AddRef@CFolderShortcut@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WGI@EAAKXZ @ 0x180165CF0 (-AddRef@CFolderShortcut@@WGI@EAAKXZ.c)
 *     ?AddRef@COtherUsersFolder@@WHA@EAAKXZ @ 0x180168F70 (-AddRef@COtherUsersFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WEI@EAAKXZ @ 0x18016BDC0 (-AddRef@CFolderShortcut@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WFI@EAAKXZ @ 0x18016BDD0 (-AddRef@CFolderShortcut@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WHI@EAAKXZ @ 0x18016BDE0 (-AddRef@CFolderShortcut@@WHI@EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCI@EAAKXZ @ 0x18016C210 (-AddRef@CFolderShortcut@@WCI@EAAKXZ.c)
 *     ?AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ @ 0x180170920 (-AddRef@CIconAndThumbnailOplockWrapper@@W7EAAKXZ.c)
 *     ?AddRef@CFolderShortcut@@WCA@EAAKXZ @ 0x180170930 (-AddRef@CFolderShortcut@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuForwarder::AddRef(CContextMenuForwarder *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 32);
}
