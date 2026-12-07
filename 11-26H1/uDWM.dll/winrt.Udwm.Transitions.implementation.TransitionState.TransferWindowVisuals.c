/*
 * XREFs of ?TransferWindowVisuals@TransitionState@implementation@Transitions@Udwm@winrt@@UEAAJPEAPEAVCGlobalTimeTrackVisual@@AEAV?$vector@PEAVCAnimatedTransitionVisual@@V?$allocator@PEAVCAnimatedTransitionVisual@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCWindowData@@@?$vector@PEAVCWindowData@@V?$allocator@PEAVCWindowData@@@std@@@std@@AEAAPEAPEAVCWindowData@@QEAPEAV2@AEBQEAV2@@Z
 *     ??$_Emplace_reallocate@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@VCVisual@@Uerr_returncode_policy@wil@@@wil@@QEAV23@$$QEAV23@@Z
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?Complete@TransitionState@implementation@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?Create@CAnimatedTransitionVisual@@SAJPEAPEAV1@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetRootGlobalTimeTrackVisual@TransitionState@implementation@Transitions@Udwm@winrt@@AEAAJAEAV?$com_ptr_t@VCGlobalTimeTrackVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?GetWindowListForDesktop@CWindowList@@QEAAPEAU_LIST_ENTRY@@_K@Z
 *     ?IsVisibleWindow@TransitionState@implementation@Transitions@Udwm@winrt@@AEAA_NPEAVCWindowData@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetVisual@CAnimatedTransitionVisual@@QEAAJPEAVCVisual@@_NPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall winrt::Udwm::Transitions::implementation::TransitionState::TransferWindowVisuals(
        CBaseObject **this,
        CContainerVisual **a2,
        __int64 a3)
{
  CContainerVisual **v4; // rsi
  int RootGlobalTimeTrackVisual; // eax
  unsigned int v7; // edi
  struct _LIST_ENTRY *WindowListForDesktop; // rax
  winrt::Udwm::Transitions::implementation::TransitionState *v10; // rcx
  struct _LIST_ENTRY *v11; // r12
  CContainerVisual *v12; // r13
  _LIST_ENTRY *i; // r14
  CBaseObject *Blink; // rdi
  int v15; // eax
  unsigned int v16; // esi
  struct CVisual *v17; // rdx
  CAnimatedTransitionVisual *v18; // rdi
  int v19; // eax
  int v20; // eax
  CAnimatedTransitionVisual **v21; // rdx
  CBaseObject *v22; // rdi
  CBaseObject **v23; // rdx
  CContainerVisual *v24; // [rsp+30h] [rbp-39h] BYREF
  CAnimatedTransitionVisual *v25; // [rsp+38h] [rbp-31h] BYREF
  CBaseObject *v26; // [rsp+40h] [rbp-29h] BYREF
  CBaseObject *v27; // [rsp+48h] [rbp-21h] BYREF
  unsigned __int64 v28; // [rsp+50h] [rbp-19h] BYREF
  CContainerVisual **v29; // [rsp+58h] [rbp-11h]
  CBaseObject **v30; // [rsp+60h] [rbp-9h]
  char v31; // [rsp+68h] [rbp-1h]
  struct tagRECT v32; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = a2;
  v29 = a2;
  v30 = this;
  v31 = 1;
  v24 = 0LL;
  RootGlobalTimeTrackVisual = winrt::Udwm::Transitions::implementation::TransitionState::GetRootGlobalTimeTrackVisual(
                                (__int64)this,
                                &v24);
  v7 = RootGlobalTimeTrackVisual;
  if ( RootGlobalTimeTrackVisual >= 0 )
  {
    v28 = 0LL;
    GetDesktopID(1LL, (__int64)&v28);
    WindowListForDesktop = CWindowList::GetWindowListForDesktop(
                             *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                             v28);
    v11 = WindowListForDesktop;
    v12 = v24;
    if ( WindowListForDesktop )
    {
      for ( i = WindowListForDesktop->Flink; i != v11; i = i->Flink )
      {
        if ( winrt::Udwm::Transitions::implementation::TransitionState::IsVisibleWindow(v10, (struct CWindowData *)i) )
        {
          Blink = (CBaseObject *)i[27].Blink;
          v27 = Blink;
          if ( Blink )
          {
            CBaseObject::AddRef(Blink);
          }
          CTopLevelWindow::GetActualWindowRect(Blink, &v32, 0, 0, 0);
          v25 = 0LL;
          v15 = CAnimatedTransitionVisual::Create(&v25);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              121LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v15);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v24);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          v17 = Blink;
          v18 = v25;
          v19 = CAnimatedTransitionVisual::SetVisual(v25, v17, 1, 0LL);
          v16 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              123LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v19);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v24);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          CAnimatedTransitionVisual::SetBeginRect(v18, &v32);
          CAnimatedTransitionVisual::SetEndRect(v18, &v32);
          CVisual::SetInterpolationMode((__int64)v18 + 8, 1);
          v20 = CContainerVisual::AddChild(
                  v12,
                  (CBaseObject ***)(((unsigned __int64)v18 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)v18 >> 64)));
          v16 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              129LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
              (const char *)(unsigned int)v20);
            wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
            wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v24);
            winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
            return v16;
          }
          v26 = v18;
          v21 = *(CAnimatedTransitionVisual ***)(a3 + 8);
          if ( v21 == *(CAnimatedTransitionVisual ***)(a3 + 16) )
          {
            std::vector<CWindowData *>::_Emplace_reallocate<CWindowData * const &>(a3, (__int64)v21, (__int64 *)&v26);
          }
          else
          {
            *v21 = v18;
            *(_QWORD *)(a3 + 8) += 8LL;
          }
          v25 = 0LL;
          if ( v18 )
          {
            v22 = (CAnimatedTransitionVisual *)((char *)v18 + 8);
            v26 = v22;
          }
          else
          {
            v26 = 0LL;
            v22 = 0LL;
          }
          v23 = (CBaseObject **)this[8];
          if ( v23 == (CBaseObject **)this[9] )
          {
            std::vector<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<CVisual,wil::err_returncode_policy>>(
              (__int64)(this + 7),
              v23,
              &v26);
          }
          else
          {
            v26 = 0LL;
            *v23 = v22;
            this[8] = (CBaseObject *)((char *)this[8] + 8);
          }
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v26);
          wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v25);
          wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v27);
        }
      }
      v4 = v29;
    }
    wil::com_ptr_t<CGlobalTimeTrackVisual,wil::err_returncode_policy>::operator=(this + 6, &v24);
    v24 = 0LL;
    *v4 = v12;
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v24);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      100LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.transitionstate.cpp",
      (const char *)(unsigned int)RootGlobalTimeTrackVisual);
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v24);
    winrt::Udwm::Transitions::implementation::TransitionState::Complete((winrt::Udwm::Transitions::implementation::TransitionState *)this);
    return v7;
  }
}
