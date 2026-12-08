/*
 * XREFs of ?ValidateVisual@CImage@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateBitmap@CImage@@AEAAJXZ
 *     ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 */

__int64 __fastcall CImage::ValidateVisual(CImage *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int updated; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v8; // [rsp+30h] [rbp+8h] BYREF

  if ( (*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8) & *((_DWORD *)this + 8)) != 0 )
  {
    updated = CImage::UpdateBitmap(this);
    v6 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        24LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
        (const char *)(unsigned int)updated);
      return v6;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v8);
  }
  v2 = CRectangleVisual::ValidateVisual(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    28LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\image.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
