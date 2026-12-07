/*
 * XREFs of ?HandleAnimationEnd@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 * Callers:
 *     ?OnAnimationComplete@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UEAAJI@Z
 * Callees:
 *     ?Cancel@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?CapturePreRotationVisuals@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 *     ?ResponsiveRotationAnimationTeardownComplete@UDwmTrace@@SAXXZ
 *     ?SetRotationState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::HandleAnimationEnd(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this)
{
  __int64 v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 81) )
  {
    *((_BYTE *)this + 81) = 0;
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::CapturePreRotationVisuals((CBaseObject **)this);
    v6 = 1;
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation(
      this,
      (const enum winrt::Udwm::Transitions::Private::implementation::RotationTimelineReason *)&v6,
      v2,
      v3);
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 1);
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Cancel((volatile signed __int32 **)this);
    UDwmTrace::ResponsiveRotationAnimationTeardownComplete(v5, v4);
  }
}
