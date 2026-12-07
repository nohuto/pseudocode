/*
 * XREFs of ?_ValidateDCompVisual@CAnimatedTransitionVisual@@IEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 * Callees:
 *     ??$ConvertDirtyEnumToFlag@$MW4ATVDirtyFlags@CAnimatedTransitionVisual@@0L@$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4DTCVIDirtyFlags@CDesktopThumbnailCVIVisual@@09$00@@YA?AVDirtyFlags@@XZ
 *     ??$ConvertDirtyEnumToFlag@$MW4VisualDirtyFlags@CVisual@@04$00@@YA?AVDirtyFlags@@XZ
 *     ??$GetBrush@UICompositionSurfaceBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionSurfaceBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?reset@?$com_ptr_t@UIDXGIAdapter@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimatedTransitionVisual::_ValidateDCompVisual(CAnimatedTransitionVisual *this)
{
  _DWORD *v2; // rax
  int v3; // edx
  _DWORD *v4; // rax
  int v5; // edx
  LONG v6; // r8d
  struct tagPOINT *v7; // rcx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  _DWORD *v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  _DWORD *v16; // rax
  int v17; // edx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct tagPOINT v19; // [rsp+40h] [rbp+20h] BYREF
  __int64 v20; // [rsp+48h] [rbp+28h] BYREF

  if ( (*((_DWORD *)this + 10) & *___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v19)) == 0 )
  {
    v2 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v19);
    if ( (v3 & *v2) == 0 )
    {
      v4 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v19);
      if ( (v5 & *v4) == 0 )
      {
        return 0LL;
      }
    }
  }
  if ( *((_BYTE *)this + 911) )
  {
    v19.x = *((_DWORD *)this + 198);
    v6 = *((_DWORD *)this + 199);
    v19.y = v6;
    v7 = **(struct tagPOINT ***)(*((_QWORD *)this + 83) + 144LL);
    if ( v7[7].x != v19.x || v7[7].y != v6 )
    {
      CVisual::SetOffset(v7, &v19);
    }
    goto LABEL_19;
  }
  v20 = 0LL;
  v8 = *((_QWORD *)this + 83);
  wil::com_ptr_t<IDXGIAdapter,wil::err_returncode_policy>::reset(&v20);
  v9 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionSurfaceBrush>(v8, &v20);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 1216LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"clientcore\\windows\\dwm\\udwm\\animatedtransitionvisual.cpp",
      (const char *)(unsigned int)v9);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v20);
    return v10;
  }
  v12 = ___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v19);
  v13 = v20;
  if ( (*v12 & *((_DWORD *)this + 10)) != 0 || !v20 )
  {
    CRectangleVisual::SetRect(*((CRectangleVisual **)this + 83), (const struct tagRECT *)((char *)this + 792));
    if ( !v13 )
    {
      v9 = CSurfaceBrush::ApplyViewportTransformForView(
             (CAnimatedTransitionVisual *)((char *)this + 520),
             (const struct tagRECT *)((char *)this + 792));
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 1222LL;
        goto LABEL_17;
      }
      v9 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>(
             *((_QWORD *)this + 83),
             *((__int64 ***)this + 65),
             v14);
      v10 = v9;
      if ( v9 < 0 )
      {
        v11 = 1223LL;
        goto LABEL_17;
      }
    }
  }
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v20);
LABEL_19:
  *((_DWORD *)this + 10) &= ~*___ConvertDirtyEnumToFlag__MW4DTCVIDirtyFlags_CDesktopThumbnailCVIVisual__09_00__YA_AVDirtyFlags__XZ(&v19);
  *((_DWORD *)this + 10) &= ~*___ConvertDirtyEnumToFlag__MW4ATVDirtyFlags_CAnimatedTransitionVisual__0L__00__YA_AVDirtyFlags__XZ(&v19);
  v16 = ___ConvertDirtyEnumToFlag__MW4VisualDirtyFlags_CVisual__04_00__YA_AVDirtyFlags__XZ(&v19);
  *((_DWORD *)this + 10) = v17 & ~*v16;
  return 0LL;
}
