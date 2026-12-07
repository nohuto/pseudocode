/*
 * XREFs of ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CLoginTransition@@QEAA@XZ
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??_GCLoginTransition@@QEAAPEAXI@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3771241786@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?ImmediateCancelLivePreview@CDesktopManager@@QEAAJXZ
 *     ?IsLogonDesktop@CDesktopManager@@SA_N_K@Z
 *     ?IsWindowAnimationEnabled@CDesktopManager@@SA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StopRotation@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::SwitchDesktop(CWindowList *this, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  CWindowList *v5; // rsi
  char v6; // r15
  signed __int32 v7; // eax
  int v8; // edi
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  signed __int32 v10; // eax
  struct CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  CLoginTransition *v14; // rdi
  CLoginTransition *v15; // rax
  struct CVisual *RootVisualForDesktop; // rax
  signed __int32 started; // eax
  CLoginTransition *v18; // rcx
  _RTL_CRITICAL_SECTION *v20; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  v5 = this;
  v20 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 1;
  v7 = CDesktopManager::SendSwitchModeCommand(v3);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1E46u, 0LL);
    goto LABEL_27;
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent();
    winrt::Udwm::Transitions::TransitionManager::StopRotation(Current);
  }
  catch ( ... )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004005, 0x1E4Eu, 0LL);
    v5 = this;
    v3 = a3;
    v8 = -2147467259;
    v6 = 1;
    goto LABEL_27;
  }
  if ( *((_QWORD *)v5 + 73) && (a2 == 55 || a2 == 65) && CDesktopManager::IsWindowAnimationEnabled() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      v10 = CWindowList::BringDesktopToFront((CContainerVisual ***)v5, v3);
      v8 = v10;
      if ( v10 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x1E5Bu, 0LL);
        goto LABEL_27;
      }
    }
    else
    {
      RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop(v5, v3);
      v12 = CWindowList::BringDesktopToFront(v5, RenderTargetRootVisualForDesktop);
      v8 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x1E5Fu, 0LL);
        goto LABEL_27;
      }
    }
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    v13 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v8 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, 0x1E64u, 0LL);
    }
    else
    {
      v14 = (CLoginTransition *)*((_QWORD *)v5 + 72);
      if ( !v14 )
      {
        v15 = (CLoginTransition *)DefaultHeap::AllocClear(0x58uLL);
        if ( !v15 )
        {
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        v14 = CLoginTransition::CLoginTransition(v15);
        *((_QWORD *)v5 + 72) = v14;
        if ( !v14 )
        {
          v8 = -2147024882;
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x1E69u, 0LL);
          goto LABEL_27;
        }
      }
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(v5, v3);
      started = CLoginTransition::StartAnimation(v14, a2, *((struct CVisual **)v5 + 73), RootVisualForDesktop, v3);
      v8 = started;
      if ( started >= 0 )
      {
        v6 = 0;
        goto LABEL_18;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x1E6Du, 0LL);
    }
LABEL_27:
    v18 = (CLoginTransition *)*((_QWORD *)v5 + 72);
    if ( v18 )
    {
      CLoginTransition::`scalar deleting destructor'(v18);
      *((_QWORD *)v5 + 72) = 0LL;
    }
    goto LABEL_29;
  }
LABEL_18:
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3771241786>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3771241786>::GetImpl'::`2'::impl)
    && CDesktopManager::IsLogonDesktop(v3) )
  {
    CDesktopManager::ImmediateCancelLivePreview(CDesktopManager::s_pDesktopManagerInstance);
  }
  if ( v8 < 0 )
  {
    goto LABEL_27;
  }
LABEL_29:
  if ( v6 )
  {
    v8 = CWindowList::DesktopSwitchImmediately((CContainerVisual ***)v5, v3);
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v20);
  return (unsigned int)v8;
}
