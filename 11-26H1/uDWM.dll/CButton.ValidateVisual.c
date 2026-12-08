/*
 * XREFs of ?ValidateVisual@CButton@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ?RedrawVisual@CButton@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateCrossfade@CButton@@AEAAXXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CButton::ValidateVisual(CButton *this)
{
  _DWORD *v2; // rax
  int v3; // edx
  _DWORD *v4; // rax
  int v5; // edx
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  _DWORD *v11; // rax
  int v12; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct tagPOINT v14; // [rsp+30h] [rbp+8h] BYREF

  v2 = ___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v14);
  if ( (v3 & *v2) != 0 )
  {
    v11 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v14);
    if ( (v12 & *v11) == 0 )
    {
      CButton::UpdateCrossfade(this);
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v14);
  }
  v4 = ___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v14);
  if ( (v5 & *v4) != 0 )
  {
    v6 = CButton::RedrawVisual(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        168LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v14);
  }
  v8 = CVisual::ValidateVisual(this);
  v9 = v8;
  if ( v8 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    172LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\button.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
