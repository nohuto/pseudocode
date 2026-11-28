/*
 * XREFs of ?AddRef@LibraryQueryFolder@@UEAAKXZ @ 0x180151CA0
 * Callers:
 *     ?AddRef@LibraryQueryFolder@@WCA@EAAKXZ @ 0x18047C750 (-AddRef@LibraryQueryFolder@@WCA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDA@EAAKXZ @ 0x18047C760 (-AddRef@LibraryQueryFolder@@WDA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WDI@EAAKXZ @ 0x18047C770 (-AddRef@LibraryQueryFolder@@WDI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEA@EAAKXZ @ 0x18047C780 (-AddRef@LibraryQueryFolder@@WEA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WEI@EAAKXZ @ 0x18047C790 (-AddRef@LibraryQueryFolder@@WEI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFA@EAAKXZ @ 0x18047C7A0 (-AddRef@LibraryQueryFolder@@WFA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WFI@EAAKXZ @ 0x18047C7B0 (-AddRef@LibraryQueryFolder@@WFI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGA@EAAKXZ @ 0x18047C7C0 (-AddRef@LibraryQueryFolder@@WGA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WGI@EAAKXZ @ 0x18047C7D0 (-AddRef@LibraryQueryFolder@@WGI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHA@EAAKXZ @ 0x18047C7E0 (-AddRef@LibraryQueryFolder@@WHA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WHI@EAAKXZ @ 0x18047C7F0 (-AddRef@LibraryQueryFolder@@WHI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WIA@EAAKXZ @ 0x18047C800 (-AddRef@LibraryQueryFolder@@WIA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WII@EAAKXZ @ 0x18047C820 (-AddRef@LibraryQueryFolder@@WII@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJA@EAAKXZ @ 0x18047C840 (-AddRef@LibraryQueryFolder@@WJA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WJI@EAAKXZ @ 0x18047C860 (-AddRef@LibraryQueryFolder@@WJI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKA@EAAKXZ @ 0x18047C880 (-AddRef@LibraryQueryFolder@@WKA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WKI@EAAKXZ @ 0x18047C8A0 (-AddRef@LibraryQueryFolder@@WKI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLA@EAAKXZ @ 0x18047C8C0 (-AddRef@LibraryQueryFolder@@WLA@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WLI@EAAKXZ @ 0x18047C8E0 (-AddRef@LibraryQueryFolder@@WLI@EAAKXZ.c)
 *     ?AddRef@LibraryQueryFolder@@WMA@EAAKXZ @ 0x18047C900 (-AddRef@LibraryQueryFolder@@WMA@EAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall LibraryQueryFolder::AddRef(LibraryQueryFolder *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
}
