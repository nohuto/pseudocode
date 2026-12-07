/*
 * XREFs of ?UpdateColor@CSolidRectangleVisual@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?AddIconPlate@UserResizeVisual@implementation@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?ConfigureBackground@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?CreateDesktopWindowReplacement@CDesktopManager@@SAX_K@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 *     ?EnsureCaptionSprite@CLegacyNonClientBackground@@AEAAJXZ
 *     ?Initialize@CImmersiveWindowIconic@@IEAAJPEAVCWindowData@@HW4DEVICE_SCALE_FACTOR@@_N@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?StartSecondAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateOpacityAndLocation@CTouchPressHoldVisual@@IEAAJXZ
 * Callees:
 *     ??$GetBrush@UICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEBAJPEAPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??$SetBrush@PEAUICompositionColorBrush@Composition@UI@Windows@@@CSpriteVisual@@QEAAJPEAUICompositionColorBrush@Composition@UI@Windows@@@Z
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WUColorFromD2DColor@@YA?AUColor@UI@Windows@@AEBU_D3DCOLORVALUE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSolidRectangleVisual::UpdateColor(CSolidRectangleVisual *this, const struct _D3DCOLORVALUE *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // r8
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 **v16; // [rsp+40h] [rbp+20h] BYREF

  v16 = 0LL;
  v4 = CSpriteVisual::GetBrush<Windows::UI::Composition::ICompositionColorBrush>((__int64)this, (__int64 *)&v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      36LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
      (const char *)(unsigned int)v4);
    if ( v16 )
    {
      ((void (__fastcall *)(__int64 **))(*v16)[2])(v16);
    }
    return v5;
  }
  if ( !v16 )
  {
    v6 = *(__int64 **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6) + 40LL);
    v7 = *v6;
    v16 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64 ***))(v7 + 56))(v6, &v16);
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        40LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
        (const char *)(unsigned int)v8);
      if ( v16 )
      {
        ((void (__fastcall *)(__int64 **))(*v16)[2])(v16);
      }
      return v5;
    }
    v10 = CSpriteVisual::SetBrush<Windows::UI::Composition::ICompositionColorBrush *>((__int64)this, v16, v9);
    v5 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        41LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
        (const char *)(unsigned int)v10);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>((__int64 *)&v16);
      return v5;
    }
  }
  v11 = WUColorFromD2DColor(&a2->r);
  v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 56LL))(v12, v11);
  v5 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      44LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\solidrectanglevisual.cpp",
      (const char *)(unsigned int)v13);
    if ( v16 )
    {
      ((void (__fastcall *)(__int64 **))(*v16)[2])(v16);
    }
    return v5;
  }
  if ( v16 )
  {
    ((void (__fastcall *)(__int64 **))(*v16)[2])(v16);
  }
  return 0LL;
}
