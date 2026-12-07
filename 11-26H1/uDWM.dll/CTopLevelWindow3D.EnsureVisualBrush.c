/*
 * XREFs of ?EnsureVisualBrush@CTopLevelWindow3D@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??0CVisualBrush@@QEAA@AEBV0@@Z
 *     ??1?$com_ptr_t@UICompositionVisualSurface@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CVisualBrush@@QEAA@XZ
 *     ??4CVisualBrush@@QEAAAEAV0@$$QEAV0@@Z
 *     ??4CVisualBrush@@QEAAAEAV0@AEBV0@@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?CreateVisualBrushForAnimation@CSecondaryWindowRepresentation@@QEAA?AVCVisualBrush@@_N@Z
 *     ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetVisualProtectContent@CVisualProxy@@QEAAJ_N@Z
 *     ?ShouldFreezeAnimationCVI@CTopLevelWindow3D@@AEBA_NXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::EnsureVisualBrush(CVisualProxy **this)
{
  __int64 *v2; // r14
  CSecondaryWindowRepresentation **v3; // rsi
  char ShouldFreezeAnimationCVI; // bl
  __int64 *v5; // rax
  LONG v6; // eax
  LONG v7; // eax
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  int v11; // eax
  __int64 **v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  struct tagRECT v15; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v16; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = (__int64 *)(this + 43);
  CVisualBrush::CVisualBrush((CVisualBrush *)&v13, (const struct CVisualBrush *)(this + 43));
  if ( v13 )
  {
    v3 = this + 30;
  }
  else
  {
    ShouldFreezeAnimationCVI = CTopLevelWindow3D::ShouldFreezeAnimationCVI((CTopLevelWindow3D *)this);
    v3 = this + 30;
    v5 = CSecondaryWindowRepresentation::CreateVisualBrushForAnimation(
           (__int64)this[30],
           &v15,
           ShouldFreezeAnimationCVI);
    CVisualBrush::operator=((__int64 *)&v13, v5);
    CVisualBrush::~CVisualBrush((CVisualBrush *)&v15);
    if ( ShouldFreezeAnimationCVI )
    {
      CVisualBrush::operator=(v2, (__int64 *)&v13);
    }
  }
  CSecondaryWindowRepresentation::GetRelativeWindowRect(*v3, &v15);
  *(_QWORD *)&v16.left = 0LL;
  v6 = 0;
  if ( v15.right - v15.left >= 0 )
  {
    v6 = v15.right - v15.left;
  }
  v16.right = v6;
  v7 = 0;
  if ( v15.bottom - v15.top >= 0 )
  {
    v7 = v15.bottom - v15.top;
  }
  v16.bottom = v7;
  CRectangleVisual::SetRect(this[32], &v16);
  v8 = CSurfaceBrush::ApplyViewportTransformForView((CSurfaceBrush *)&v13, &v16);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this[32], v13, v9);
    v10 = v11;
    if ( v11 >= 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)this[29] + 55) + 185LL) & 0x10) != 0 )
      {
        CVisualProxy::SetVisualProtectContent(this[2], 1u);
      }
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        919LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v11);
    }
    CVisualBrush::~CVisualBrush((CVisualBrush *)&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      918LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionVisualSurface,wil::err_returncode_policy>(&v14);
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v13);
  }
  return v10;
}
