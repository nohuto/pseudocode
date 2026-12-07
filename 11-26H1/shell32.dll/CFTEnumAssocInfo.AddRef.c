/*
 * XREFs of ?AddRef@CFTEnumAssocInfo@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ
 *     ?AddRef@CUICommand@@WBI@EAAKXZ
 *     ?AddRef@CUICommand@@WCI@EAAKXZ
 *     ?AddRef@CUICommand@@WDA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CFTEnumAssocInfo::AddRef(CFTEnumAssocInfo *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
