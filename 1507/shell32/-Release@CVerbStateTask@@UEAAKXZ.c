/*
 * XREFs of ?Release@CVerbStateTask@@UEAAKXZ @ 0x180018220
 * Callers:
 *     ?Release@CFolderThumbnail@@WBA@EAAKXZ @ 0x1801671D0 (-Release@CFolderThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WEI@EAAKXZ @ 0x1801671E0 (-Release@CFolderThumbnail@@WEI@EAAKXZ.c)
 *     ?Release@CVerbStateTask@@W7EAAKXZ @ 0x180171980 (-Release@CVerbStateTask@@W7EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WBI@EAAKXZ @ 0x180171990 (-Release@CFolderThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFA@EAAKXZ @ 0x1801719A0 (-Release@CFolderThumbnail@@WFA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WFI@EAAKXZ @ 0x1801719B0 (-Release@CFolderThumbnail@@WFI@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGA@EAAKXZ @ 0x1801719C0 (-Release@CFolderThumbnail@@WGA@EAAKXZ.c)
 *     ?Release@CFolderThumbnail@@WGI@EAAKXZ @ 0x1801719D0 (-Release@CFolderThumbnail@@WGI@EAAKXZ.c)
 *     ?Release@CEnumThread@@WCA@EAAKXZ @ 0x180171FF0 (-Release@CEnumThread@@WCA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CVerbStateTask::Release(CVerbStateTask *this)
{
  return CRunnableTask::Release(this);
}
