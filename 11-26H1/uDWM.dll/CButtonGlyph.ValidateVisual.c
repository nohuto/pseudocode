/*
 * XREFs of ?ValidateVisual@CButtonGlyph@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateImage@CButtonGlyph@@AEAAJXZ
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 */

__int64 __fastcall CButtonGlyph::ValidateVisual(CButtonGlyph *this)
{
  int updated; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v6; // [rsp+30h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v6) & *((_DWORD *)this + 8)) == 0 )
  {
    return CRectangleVisual::ValidateVisual(this);
  }
  updated = CButtonGlyph::UpdateImage((CBitmapSource **)this);
  v3 = updated;
  if ( updated >= 0 )
  {
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v6);
    return CRectangleVisual::ValidateVisual(this);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    477LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)(unsigned int)updated);
  return v3;
}
