/*
 * XREFs of ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 * Callers:
 *     ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 *     ?SwitchDesktop@CWindowList@@UEAAJK_K@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AbortAllAnimations@CAnimationScheduler@@QEAAXXZ
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?BringDesktopToFront@CWindowList@@QEAAJ_K@Z
 *     ?BringDesktopToFront@CWindowList@@QEAAJPEAVCContainerVisual@@@Z
 *     ?CommitDwmChannel@CCompositor@@QEAAJXZ
 *     ?GetRenderTargetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCContainerVisual@@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyDesktopSwitch@CContactManager@@QEAAJ_K@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?StopAnimation@CLoginTransition@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::DesktopSwitchImmediately(CContainerVisual ***this, __int64 a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  struct CContainerVisual *RenderTargetRootVisualForDesktop; // rax
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  CBaseObject *v9; // rcx
  CBaseObject *RootVisualForDesktop; // rax
  CLoginTransition *v11; // rcx
  signed __int32 v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+18h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
  {
    v4 = CWindowList::BringDesktopToFront(this, a2);
    v5 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0x1E13u, 0LL);
      goto LABEL_19;
    }
  }
  else
  {
    RenderTargetRootVisualForDesktop = CWindowList::GetRenderTargetRootVisualForDesktop((CWindowList *)this, a2);
    v7 = CWindowList::BringDesktopToFront((CWindowList *)this, RenderTargetRootVisualForDesktop);
    v5 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1E17u, 0LL);
      goto LABEL_19;
    }
  }
  v8 = CContactManager::NotifyDesktopSwitch(*((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20));
  v5 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x1E1Au, 0LL);
  }
  else
  {
    v9 = (CBaseObject *)this[73];
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
    this[73] = (CContainerVisual **)CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2);
    if ( CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2) )
    {
      RootVisualForDesktop = CWindowList::GetRootVisualForDesktop((CWindowList *)this, a2);
      CBaseObject::AddRef(RootVisualForDesktop);
    }
    v11 = (CLoginTransition *)this[72];
    if ( v11 )
    {
      CLoginTransition::StopAnimation(v11);
    }
    CAnimationScheduler::AbortAllAnimations(*((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23));
    v12 = CCompositor::CommitDwmChannel(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6));
    v5 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x1E28u, 0LL);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_DisplayCaptureRootRebind>::GetImpl'::`2'::impl) )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance + 59) + 56LL))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59));
      if ( v13 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          7729LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
          (const char *)(unsigned int)v13);
      }
    }
  }
LABEL_19:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return v5;
}
