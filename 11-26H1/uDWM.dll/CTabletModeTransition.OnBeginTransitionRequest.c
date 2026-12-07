/*
 * XREFs of ?OnBeginTransitionRequest@CTabletModeTransition@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 *     ?CreateDesktopSnapshotComponent@CTransitionVisualController@@QEAAJW4DWMTRANSITION_TARGET@@AEBUtagRECT@@PEAVCStoryboard@@PEAPEAVCAnimationComponent@@@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall CTabletModeTransition::OnBeginTransitionRequest(CTabletModeTransition *this)
{
  CBaseObject *v1; // rdi
  HMONITOR v3; // r14
  signed __int32 TrustLevel; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  RECT rcWork; // xmm0
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  CBaseObject *v11; // [rsp+30h] [rbp-50h] BYREF
  RECT v12; // [rsp+40h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-30h] BYREF

  v1 = 0LL;
  v11 = 0LL;
  *(_QWORD *)&v12.left = 0LL;
  mi.cbSize = 40;
  v3 = MonitorFromPoint(0LL, 1u);
  memset(&mi.rcMonitor, 0, 36);
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel();
  v5 = TrustLevel;
  if ( TrustLevel < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CStoryboard::MILINSTRUMENTATIONHRESULTLIST,
      1LL,
      TrustLevel,
      0x130Du,
      0LL);
  }
  else
  {
    if ( !GetMonitorInfoW(v3, &mi) )
    {
      return v5;
    }
    if ( *((_BYTE *)this + 128) )
    {
      rcWork = mi.rcWork;
    }
    else
    {
      rcWork = mi.rcMonitor;
    }
    v12 = rcWork;
    v8 = CTransitionVisualController::CreateDesktopSnapshotComponent(
           *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
           v6,
           &v12,
           (int *)this,
           (__int64 *)&v11);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v8, 0x1312u, 0LL);
      v1 = v11;
    }
    else
    {
      v1 = v11;
      v9 = CStoryboard::_AddAnimationComponent(this, v11);
      v5 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v9, 0x1313u, 0LL);
      }
    }
  }
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v5;
}
