/*
 * XREFs of ?TransferScreenVisualLive@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisualLive(
        CBaseObject **this,
        struct CGlobalTimeTrackVisual **a2,
        struct CAnimatedTransitionVisual **a3)
{
  int RootGlobalTimeTrackVisual; // eax
  unsigned int v7; // ebx
  int v9; // edx
  int v10; // r8d
  LONG v11; // r13d
  int v12; // eax
  CBaseObject *RootVisualForDesktop; // rax
  struct CVisual *v14; // rbx
  int v15; // eax
  unsigned int v16; // edi
  CAnimatedTransitionVisual *v17; // r14
  int v18; // eax
  CContainerVisual *v19; // rbx
  int v20; // eax
  CBaseObject **v21; // rdx
  CBaseObject *v22; // rax
  CContainerVisual *v23; // [rsp+20h] [rbp-50h] BYREF
  int v24[2]; // [rsp+28h] [rbp-48h] BYREF
  CAnimatedTransitionVisual *v25; // [rsp+30h] [rbp-40h] BYREF
  CBaseObject *v26; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v27[2]; // [rsp+40h] [rbp-30h] BYREF
  char v28; // [rsp+50h] [rbp-20h]
  struct tagRECT v29; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v27[1] = (unsigned __int64)this;
  v28 = 1;
  v23 = 0LL;
  RootGlobalTimeTrackVisual = winrt::Udwm::Transitions::implementation::TransitionState::GetRootGlobalTimeTrackVisual(
                                (__int64)this,
                                &v23);
  v7 = RootGlobalTimeTrackVisual;
  if ( RootGlobalTimeTrackVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      219LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)RootGlobalTimeTrackVisual);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v7;
  }
  v29.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
  v9 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
  v29.right = v9 + v29.left;
  v29.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
  v10 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
  v29.bottom = v10 + v29.top;
  *(_QWORD *)v24 = 0LL;
  v11 = 0;
  if ( v9 >= 0 )
  {
    v11 = v9;
  }
  v24[0] = v11;
  v12 = 0;
  if ( v10 >= 0 )
  {
    v12 = v10;
  }
  v24[1] = v12;
  v27[0] = 0LL;
  GetDesktopID(1LL, (__int64)v27);
  RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(
                           *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                           v27[0]);
  v14 = RootVisualForDesktop;
  v26 = RootVisualForDesktop;
  if ( RootVisualForDesktop )
  {
    CBaseObject::AddRef(RootVisualForDesktop);
  }
  v25 = 0LL;
  v15 = CAnimatedTransitionVisual::Create(&v25);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      232LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v15);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v16;
  }
  v17 = v25;
  v18 = CAnimatedTransitionVisual::SetVisual(v25, v14, 0, &v29);
  v7 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      233LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v18);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v7;
  }
  CAnimatedTransitionVisual::SetBeginRect(v17, &v29);
  CAnimatedTransitionVisual::SetEndRect(v17, &v29);
  CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v17 + 8), v11, v24[1]);
  *((_QWORD *)v17 + 111) = *(_QWORD *)v24;
  CVisual::SetInterpolationMode((__int64)v17 + 8, 1);
  v19 = v23;
  v20 = CContainerVisual::AddChild(
          v23,
          (CBaseObject ***)(((unsigned __int64)v17 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v17 >> 64)));
  v16 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      239LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v20);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v16;
  }
  wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=(this + 6, &v23);
  v23 = 0LL;
  *a2 = v19;
  wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(
    (CBaseObject **)v24,
    &v25);
  v21 = (CBaseObject **)this[8];
  if ( v21 == (CBaseObject **)this[9] )
  {
    std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>(
      (__int64)(this + 7),
      v21,
      (CBaseObject **)v24);
  }
  else
  {
    v22 = *(CBaseObject **)v24;
    *(_QWORD *)v24 = 0LL;
    *v21 = v22;
    this[8] = (CBaseObject *)((char *)this[8] + 8);
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>((CBaseObject **)v24);
  v25 = 0LL;
  *a3 = v17;
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v23);
  return 0LL;
}
