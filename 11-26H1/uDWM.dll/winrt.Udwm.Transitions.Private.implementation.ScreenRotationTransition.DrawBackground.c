/*
 * XREFs of ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?CapturePreRotationVisuals@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callees:
 *     ??$as@UITransitionStateNative@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?ApplyViewportTransformForView@CSurfaceBrush@@QEAAJAEBUtagRECT@@@Z
 *     ?Create@CSolidRectangleVisual@@SAJPEAPEAV1@@Z
 *     ?GetBrush@CAnimatedTransitionVisual@@QEAA?AVCSurfaceBrush@@XZ
 *     ?MoveToFront@CVisual@@QEAAJ_N@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetRect@CRectangleVisual@@QEAAXAEBUtagRECT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIBitmapManager@@@winrt@@AEAAXXZ
 *     ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DrawBackground(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  _QWORD *v2; // rax
  LONG v3; // esi
  LONG v4; // r14d
  int v5; // eax
  CRectangleVisual *v6; // rbx
  int v7; // eax
  int updated; // eax
  int v9; // eax
  CVisual *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  CRectangleVisual *v17; // [rsp+20h] [rbp-40h] BYREF
  CRectangleVisual *v18; // [rsp+28h] [rbp-38h] BYREF
  __int64 **v19; // [rsp+30h] [rbp-30h] BYREF
  struct tagRECT v20; // [rsp+38h] [rbp-28h] BYREF
  int v21; // [rsp+48h] [rbp-18h] BYREF
  int v22; // [rsp+4Ch] [rbp-14h]
  int v23; // [rsp+50h] [rbp-10h]
  int v24; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v2 = winrt::Windows::Foundation::IUnknown::as<ITransitionStateNative>(
         (__int64 (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 6,
         &v17);
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v2 + 80LL))(*v2, &v21);
  if ( v17 )
  {
    winrt::com_ptr<IBitmapManager>::unconditional_release_ref((__int64 *)&v17);
  }
  v3 = 0;
  if ( v23 - v21 >= 0 )
  {
    v3 = v23 - v21;
  }
  v4 = 0;
  if ( v24 - v22 >= 0 )
  {
    v4 = v24 - v22;
  }
  CVisual::SetSize(*((CVisual **)this + 7), v3, v4);
  v17 = 0LL;
  wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v17);
  v5 = CSolidRectangleVisual::Create(&v17);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      459LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v5,
      (int)v17);
  }
  v6 = v17;
  v7 = CContainerVisual::AddChild(*((CContainerVisual **)this + 7), (CBaseObject ***)v17);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      460LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v7,
      (int)v17);
  }
  updated = CSolidRectangleVisual::UpdateColor(v6, &stru_180109018);
  if ( updated < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      463LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)updated,
      (int)v17);
  }
  v20.left = -v3;
  v20.top = -v4;
  v20.right = v3;
  v20.bottom = v4;
  CRectangleVisual::SetRect(v6, &v20);
  CVisual::MoveToFront(v6, 1);
  CAnimatedTransitionVisual::GetBrush(*((_QWORD *)this + 8), &v19);
  if ( v19 )
  {
    v18 = 0LL;
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset(&v18);
    v9 = CSolidRectangleVisual::Create(&v18);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        476LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v9,
        (int)v17);
    }
    v10 = v18;
    v11 = CContainerVisual::AddChild(*((CContainerVisual **)this + 7), (CBaseObject ***)v18);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        477LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v11,
        (int)v17);
    }
    CVisual::MoveToFront(v10, 1);
    *(_QWORD *)&v20.left = 0LL;
    v12 = *((_QWORD *)this + 7);
    v20.right = *(_DWORD *)(v12 + 64);
    v20.bottom = *(_DWORD *)(v12 + 68);
    CRectangleVisual::SetRect(v10, &v20);
    v13 = CSurfaceBrush::ApplyViewportTransformForView((CSurfaceBrush *)&v19, &v20);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        483LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v13,
        (int)v17);
    }
    v15 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)v10, v19, v14);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        484LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v15,
        (int)v17);
    }
    v16 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v10 + 32LL))(v10);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        485LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        (const char *)(unsigned int)v16,
        (int)v17);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v18);
  }
  wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v19);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v17);
}
