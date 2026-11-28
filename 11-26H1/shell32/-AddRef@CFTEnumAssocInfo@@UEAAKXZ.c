/*
 * XREFs of ?AddRef@CFTEnumAssocInfo@@UEAAKXZ @ 0x180156190
 * Callers:
 *     ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x1802F3370 (-AddRef@CUICommand@@WBI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x1802F3380 (-AddRef@CUICommand@@WCI@EAAKXZ.c)
 *     ?AddRef@CUICommand@@WDA@EAAKXZ @ 0x1802F3390 (-AddRef@CUICommand@@WDA@EAAKXZ.c)
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ @ 0x180398940 (-AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ.c)
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1803A8E80 (-AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFTEnumAssocInfo::AddRef(CFTEnumAssocInfo *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
