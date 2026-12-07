/*
 * XREFs of ?TransferScreenVisual@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@PEAPEAVCAnimatedTransitionVisual@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@X@?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@1@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCBitmapSource@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCBitmapSource@@@Z
 *     ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetShellWindowForDesktop@CWindowList@@QEAAPEAUHWND__@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferScreenVisual(
        CBaseObject **this,
        struct CGlobalTimeTrackVisual **a2,
        struct CAnimatedTransitionVisual **a3,
        char a4)
{
  int RootGlobalTimeTrackVisual; // eax
  unsigned int v8; // ebx
  int v10; // edx
  int v11; // r8d
  LONG v12; // r15d
  LONG v13; // r12d
  CWindowList *v14; // rcx
  HWND ShellWindowForDesktop; // rax
  CBaseObject *RootVisualForDesktop; // rax
  int v17; // eax
  CAnimatedTransitionVisual *v18; // r14
  int v19; // eax
  CContainerVisual *v20; // rbx
  int v21; // eax
  unsigned int v22; // edi
  CBaseObject **v23; // rdx
  CBaseObject *v24; // rax
  CContainerVisual *v25; // [rsp+20h] [rbp-60h] BYREF
  CAnimatedTransitionVisual *v26; // [rsp+28h] [rbp-58h] BYREF
  CBaseObject *v27; // [rsp+30h] [rbp-50h] BYREF
  struct CVisual *v28; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v29; // [rsp+40h] [rbp-40h] BYREF
  struct CGlobalTimeTrackVisual **v30; // [rsp+48h] [rbp-38h]
  CBaseObject **v31; // [rsp+50h] [rbp-30h]
  char v32; // [rsp+58h] [rbp-28h]
  struct tagRECT v33; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v30 = a2;
  v31 = this;
  v32 = 1;
  v25 = 0LL;
  RootGlobalTimeTrackVisual = winrt::Udwm::Transitions::implementation::TransitionState::GetRootGlobalTimeTrackVisual(
                                (__int64)this,
                                &v25);
  v8 = RootGlobalTimeTrackVisual;
  if ( RootGlobalTimeTrackVisual < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      168LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)RootGlobalTimeTrackVisual);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v8;
  }
  v33.left = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 95);
  v10 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 97);
  v33.right = v10 + v33.left;
  v33.top = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 96);
  v11 = *((_DWORD *)CDesktopManager::s_pDesktopManagerInstance + 98);
  v33.bottom = v11 + v33.top;
  v27 = 0LL;
  v12 = 0;
  if ( v10 >= 0 )
  {
    v12 = v10;
  }
  LODWORD(v27) = v12;
  v13 = 0;
  if ( v11 >= 0 )
  {
    v13 = v11;
  }
  HIDWORD(v27) = v13;
  v29 = 0LL;
  GetDesktopID(1LL, (__int64)&v29);
  v28 = 0LL;
  v14 = (CWindowList *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53);
  if ( a4 )
  {
    ShellWindowForDesktop = (HWND)CWindowList::GetShellWindowForDesktop(v14, v29);
    RootVisualForDesktop = (CBaseObject *)*((_QWORD *)CWindowList::FindWindowDataByHwnd(
                                                        *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                                        ShellWindowForDesktop)
                                          + 55);
  }
  else
  {
    RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v14, v29);
  }
  wil::com_ptr_t<CBitmapSource,wil::err_returncode_policy>::operator=(&v28, RootVisualForDesktop);
  v26 = 0LL;
  v17 = CAnimatedTransitionVisual::Create(&v26);
  v8 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      192LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v17);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v8;
  }
  v18 = v26;
  v19 = CAnimatedTransitionVisual::SetVisual(v26, v28, 1, &v33);
  v8 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      193LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v19);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v8;
  }
  CAnimatedTransitionVisual::SetBeginRect(v18, &v33);
  CAnimatedTransitionVisual::SetEndRect(v18, &v33);
  CVisual::SetSize((CAnimatedTransitionVisual *)((char *)v18 + 8), v12, v13);
  *((_QWORD *)v18 + 111) = v27;
  CVisual::SetInterpolationMode((__int64)v18 + 8, 1);
  v20 = v25;
  v21 = CContainerVisual::AddChild(
          v25,
          (CBaseObject ***)(((unsigned __int64)v18 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64)));
  v22 = v21;
  if ( v21 >= 0 )
  {
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=(this + 6, &v25);
    v25 = 0LL;
    *v30 = v20;
    wil::com_ptr_t<CVisual,wil::err_returncode_policy>::com_ptr_t<CVisual,wil::err_returncode_policy>(&v27, &v26);
    v23 = (CBaseObject **)this[8];
    if ( v23 == (CBaseObject **)this[9] )
    {
      std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>(
        (__int64)(this + 7),
        v23,
        &v27);
    }
    else
    {
      v24 = v27;
      v27 = 0LL;
      *v23 = v24;
      this[8] = (CBaseObject *)((char *)this[8] + 8);
    }
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
    v26 = 0LL;
    *a3 = v18;
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      199LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)v21);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v26);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v28);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v25);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v22;
  }
}
