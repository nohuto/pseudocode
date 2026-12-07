/*
 * XREFs of ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callers:
 *     ?UpdateAngle@?$produce@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@UITransition@456@@impl@winrt@@UEAAHHH@Z
 * Callees:
 *     ?Captured@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAA_NXZ
 *     ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 *     ?DrawBackground@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?log@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXPEBG@Z
 *     ?ResponsiveRotationUpdateAngle@UDwmTrace@@SAXXZ
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetRotation@CVisual@@QEAAXN@Z
 *     ?SetRotationState@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXW4RotationState@Rotation@3456@@Z
 *     ?UpdateParentVisual@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 */

void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateAngle(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this,
        int a2,
        int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  struct tagPOINT *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9
  struct tagPOINT v14; // [rsp+30h] [rbp+8h] BYREF
  int v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = a3;
  tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
    (volatile signed __int32 **)this + 13,
    (__int64)L"Receive updated angle signal");
  UDwmTrace::ResponsiveRotationUpdateAngle(v6, v5);
  if ( !winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::Captured(this) )
  {
    return;
  }
  *((_DWORD *)this + 11) = a2;
  if ( a2 == -270 || a2 == -360 )
  {
    v7 = a2 + 360;
    goto LABEL_8;
  }
  if ( a2 == 270 || a2 == 360 )
  {
    v7 = a2 - 360;
LABEL_8:
    *((_DWORD *)this + 11) = v7;
  }
  v8 = *((_DWORD *)this + 10);
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( (unsigned int)(v10 - 1) <= 1 )
        {
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DrawBackground(this);
          winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(this);
          *((_BYTE *)this + 81) = 1;
        }
      }
      else
      {
        *((_BYTE *)this + 80) = 1;
      }
    }
    else
    {
      CVisual::SetRotation(*((CVisual **)this + 7), 0.0);
      v11 = (struct tagPOINT *)*((_QWORD *)this + 7);
      v14 = 0LL;
      CVisual::SetOffset(v11, &v14);
    }
  }
  else
  {
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UpdateParentVisual(this);
    if ( !*((_BYTE *)this + 82) )
    {
      v15 = 1;
      winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation(
        this,
        (const enum winrt::Udwm::Transitions::Private::implementation::RotationTimelineReason *)&v15,
        v12,
        v13);
    }
    winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::SetRotationState((__int64)this, 1);
  }
}
