/*
 * XREFs of ?ValidateVisual@CAccentAcrylicBlurBehind@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ButtonDirtyFlags@CButton@@08$00@@YA?AVDirtyFlags@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@AEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 */

__int64 __fastcall CAccentAcrylicBlurBehind::ValidateVisual(CAccentAcrylicBlurBehind *this)
{
  int v2; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CVisual::ValidateVisual(this);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( (*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6) & *((_DWORD *)this + 8)) != 0 )
    {
      CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(this);
      *((_DWORD *)this + 8) &= ~*___ConvertDirtyEnumToFlag__MW4ButtonDirtyFlags_CButton__08_00__YA_AVDirtyFlags__XZ(&v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1111LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
