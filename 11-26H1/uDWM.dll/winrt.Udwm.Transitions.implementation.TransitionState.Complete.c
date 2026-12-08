/*
 * XREFs of ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 * Callers:
 *     ??1TransitionState@implementation@Transitions@Udwm@winrt@@UEAA@XZ
 *     ?Complete@?$produce@UTransitionState@implementation@Transitions@Udwm@winrt@@UITransitionState@345@@impl@winrt@@UEAAHXZ
 *     ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 *     ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 *     wil::details::lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___::_lambda_call__winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals_::_2_::_lambda_1___
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UIInspectable@Foundation@Windows@winrt@@@std@@@std@@YAXPEAUIInspectable@Foundation@Windows@winrt@@QEAU1234@AEAV?$allocator@UIInspectable@Foundation@Windows@winrt@@@0@@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??0?$com_ptr_t@VCContainerVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVCContainerVisual@@@Z
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@VCImage@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::implementation::TransitionState::Complete(
        winrt::Udwm::Transitions::implementation::TransitionState *this)
{
  struct CVisualProxy ***v2; // rdi
  CContainerVisual *v3; // rcx
  int v4; // eax
  CBaseObject **v5; // rdx
  CBaseObject **v6; // rcx
  __int64 *v7; // rdx
  __int64 *v8; // rcx
  _QWORD *v9; // rdi
  _QWORD *v10; // rdi
  int v11; // [rsp+20h] [rbp-18h] BYREF
  char v12; // [rsp+28h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CContainerVisual *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = (struct CVisualProxy ***)((char *)this + 48);
  v3 = (CContainerVisual *)*((_QWORD *)this + 6);
  if ( v3 )
  {
    CContainerVisual::RemoveAllChildren(v3);
    wil::com_ptr_t<CContainerVisual,wil::err_returncode_policy>::com_ptr_t<CContainerVisual,wil::err_returncode_policy>(
      &v14,
      (*v2)[3]);
    if ( v14 )
    {
      v4 = CContainerVisual::RemoveChild(v14, *v2);
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          75LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
          (const char *)(unsigned int)v4,
          v11);
      }
    }
    wil::com_ptr_t<CImage,wil::err_exception_policy>::reset((CBaseObject **)v2);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v14);
  }
  v5 = (CBaseObject **)*((_QWORD *)this + 8);
  v6 = (CBaseObject **)*((_QWORD *)this + 7);
  if ( v6 != v5 )
  {
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>>(v6, v5);
    *((_QWORD *)this + 8) = *((_QWORD *)this + 7);
  }
  v7 = (__int64 *)*((_QWORD *)this + 11);
  v8 = (__int64 *)*((_QWORD *)this + 10);
  if ( v8 != v7 )
  {
    std::_Destroy_range<std::allocator<winrt::Windows::Foundation::IInspectable>>(v8, v7);
    *((_QWORD *)this + 11) = *((_QWORD *)this + 10);
  }
  v9 = (_QWORD *)((char *)this + 104);
  if ( (int *)((char *)this + 104) != &v11 )
  {
    if ( *v9 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)this + 13);
    }
    *v9 = 0LL;
  }
  v10 = (_QWORD *)((char *)this + 112);
  if ( (char *)this + 112 != &v12 )
  {
    if ( *v10 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)this + 14);
    }
    *v10 = 0LL;
  }
  *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 701LL) = 0;
  *((_BYTE *)this + 120) = 1;
}
