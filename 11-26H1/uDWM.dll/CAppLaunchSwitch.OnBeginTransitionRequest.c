/*
 * XREFs of ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?GetTrustLevel@?$root_implements@UAnimatedTransitionVisualWrapper@implementation@Transitions@Udwm@winrt@@U1345@UITransitionAnimationVisualNative@@@impl@winrt@@MEBA?AW4TrustLevel@Foundation@Windows@3@XZ
 *     ?IsLauncherVisible@CImmersiveState@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBeginTransitionRequestFromStoryboard@CAnimationScheduler@@QEAAJHPEBU_GUID@@PEAVCStoryboard@@PEAU2@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAppLaunchSwitch::OnBeginTransitionRequest(CAppLaunchSwitch *this)
{
  CBaseObject *v1; // rsi
  signed __int32 TrustLevel; // eax
  unsigned int v4; // ebx
  signed __int32 v5; // eax
  char IsLauncherVisible; // al
  CDesktopManager *v7; // rcx
  CAnimationScheduler *v8; // rcx
  const int *v9; // rdx
  unsigned int v11; // [rsp+20h] [rbp-18h]
  CImmersiveState *v12; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  TrustLevel = winrt::impl::root_implements<winrt::Udwm::Transitions::implementation::AnimatedTransitionVisualWrapper,winrt::Udwm::Transitions::AnimatedTransitionVisualWrapper,ITransitionAnimationVisualNative>::GetTrustLevel();
  v4 = TrustLevel;
  if ( TrustLevel < 0 )
  {
    v9 = &CStoryboard::MILINSTRUMENTATIONHRESULTLIST;
    v11 = 2596;
  }
  else
  {
    if ( !(unsigned int)GetDesktopID(1LL, (__int64)&v13) )
    {
      v4 = -2147467259;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180108180, 1LL, 0x80004005, 0xA2Du, 0LL);
      return v4;
    }
    v5 = CImmersiveState::Create(&v12, v13);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180108180, 1LL, v5, 0xA2Fu, 0LL);
      v1 = v12;
      goto LABEL_14;
    }
    v1 = v12;
    IsLauncherVisible = CImmersiveState::IsLauncherVisible(v12);
    v7 = CDesktopManager::s_pDesktopManagerInstance;
    IsLauncherVisible ^= 1u;
    *((_BYTE *)this + 128) = IsLauncherVisible;
    v8 = (CAnimationScheduler *)*((_QWORD *)v7 + 23);
    if ( IsLauncherVisible )
    {
      TrustLevel = CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(v8, 0x3Bu, 0LL, this, 0LL);
      v4 = TrustLevel;
      if ( TrustLevel >= 0 )
      {
        goto LABEL_14;
      }
      v11 = 2611;
    }
    else
    {
      TrustLevel = CAnimationScheduler::OnBeginTransitionRequestFromStoryboard(v8, 0x3Au, 0LL, this, 0LL);
      v4 = TrustLevel;
      if ( TrustLevel >= 0 )
      {
        goto LABEL_14;
      }
      v11 = 2615;
    }
    v9 = &dword_180108180;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, v9, 1LL, TrustLevel, v11, 0LL);
LABEL_14:
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v4;
}
