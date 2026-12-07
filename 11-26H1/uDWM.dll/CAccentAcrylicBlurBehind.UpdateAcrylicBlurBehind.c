/*
 * XREFs of ?UpdateAcrylicBlurBehind@CAccentAcrylicBlurBehind@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAccentAcrylicBlurBehind@@UEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBNPEAPEAUICompositionEffectBrush@Composition@UI@Windows@@@Z
 *     ?GetLuminosityOpacity@TaskbarAcrylic@@YANK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAccentAcrylicBlurBehind::UpdateAcrylicBlurBehind(CAccentAcrylicBlurBehind *this)
{
  int v2; // edx
  CAccentAcrylicBlurBehind *v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  const double *v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct Windows::UI::Composition::ICompositionEffectBrush *v11; // [rsp+30h] [rbp+8h] BYREF
  double LuminosityOpacity; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_BYTE *)this + 224) )
  {
    LuminosityOpacity = TaskbarAcrylic::GetLuminosityOpacity((TaskbarAcrylic *)*((unsigned int *)this + 52));
    v11 = 0LL;
    v4 = CAccentAcrylicBlurBehind::EnsureAcrylicBrushForAccent(v3, v2, &LuminosityOpacity, &v11);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 1086LL;
      goto LABEL_8;
    }
  }
  else
  {
    v8 = (const double *)((char *)this + 216);
    if ( *((double *)this + 27) == -1.0 )
    {
      v8 = 0LL;
    }
    v11 = 0LL;
    v4 = CAccentAcrylicBlurBehind::EnsureAcrylicBrushForAccent(this, *((_DWORD *)this + 52), v8, &v11);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 1091LL;
      goto LABEL_8;
    }
  }
  v4 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, (__int64 **)v11, v5);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v6 = 0;
    goto LABEL_12;
  }
  v7 = 1095LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"clientcore\\windows\\dwm\\udwm\\accent.cpp",
    (const char *)(unsigned int)v4);
LABEL_12:
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v11);
  return v6;
}
