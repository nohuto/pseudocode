/*
 * XREFs of ?AddRef@COpenControlPanel@@UEAAKXZ @ 0x180166B30
 * Callers:
 *     ?AddRef@CPlayExecute@@WHA@EAAKXZ @ 0x180166DF0 (-AddRef@CPlayExecute@@WHA@EAAKXZ.c)
 *     ?AddRef@COpenControlPanel@@WIA@EAAKXZ @ 0x180168E70 (-AddRef@COpenControlPanel@@WIA@EAAKXZ.c)
 *     ?AddRef@CDiscImageMountVerb@@WHI@EAAKXZ @ 0x18016A2B0 (-AddRef@CDiscImageMountVerb@@WHI@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBA@EAAKXZ @ 0x18016C370 (-AddRef@CVerbStateTask@@WBA@EAAKXZ.c)
 *     ?AddRef@CEnumThread@@W7EAAKXZ @ 0x18016CA20 (-AddRef@CEnumThread@@W7EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WEI@EAAKXZ @ 0x1801718A0 (-AddRef@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFI@EAAKXZ @ 0x1801718B0 (-AddRef@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGA@EAAKXZ @ 0x1801718C0 (-AddRef@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WGI@EAAKXZ @ 0x1801718D0 (-AddRef@CFolderThumbnail@@WGI@EAAKXZ.c)
 *     ?AddRef@CVerbStateTask@@WBI@EAAKXZ @ 0x180171F80 (-AddRef@CVerbStateTask@@WBI@EAAKXZ.c)
 *     ?AddRef@CFolderThumbnail@@WFA@EAAKXZ @ 0x180171F90 (-AddRef@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ @ 0x180172DF0 (-AddRef@CControlPanelCategoryFolder@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::AddRef(COpenControlPanel *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 10);
}
