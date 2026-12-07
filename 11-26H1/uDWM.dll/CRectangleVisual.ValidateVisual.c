/*
 * XREFs of ?ValidateVisual@CRectangleVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?ValidateVisual@CButtonGlyph@@UEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CImage@@UEAAJXZ
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCompNode@CRectangleVisual@@AEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CRectangleVisual::ValidateVisual(CRectangleVisual *this)
{
  int updated; // edi
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  updated = CVisual::ValidateVisual(this);
  if ( updated < 0 )
  {
    v4 = 9LL;
  }
  else
  {
    if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6) & *((_DWORD *)this + 8)) == 0 )
    {
      return 0LL;
    }
    updated = CRectangleVisual::UpdateCompNode(this);
    if ( updated >= 0 )
    {
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
      return 0LL;
    }
    v4 = 13LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"clientcore\\windows\\dwm\\udwm\\rectanglevisual.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
