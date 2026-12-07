/*
 * XREFs of ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnTargetedMessage@CSoftLandingExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix@@@details@wil@@QEAA_NXZ
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ
 *     ?CreateWindowsTipWpnRegistration@@YAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c1721b85bd0b68d17a4694ad229cfb46___
 */

__int64 __fastcall CSoftLandingExperienceManager::OnShellReady(CSoftLandingExperienceManager *this)
{
  CSoftLandingExperienceManager *v2; // rcx
  int WindowsTipWpnRegistration; // ebx
  __int64 v4; // rdx
  __int64 result; // rax
  void *v7; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 384) = 1;
  if ( *((_QWORD *)this + 41) )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion();
    *((_QWORD *)this + 41) = 0LL;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(this);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v4 = 568LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v4,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)WindowsTipWpnRegistration);
    return (unsigned int)WindowsTipWpnRegistration;
  }
  WindowsTipWpnRegistration = CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(v2);
  if ( WindowsTipWpnRegistration < 0 )
  {
    v4 = 569LL;
    goto LABEL_5;
  }
  WindowsTipWpnRegistration = CreateWindowsTipWpnRegistration();
  if ( WindowsTipWpnRegistration < 0 )
  {
    v4 = 570LL;
    goto LABEL_5;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SoftLandingTaskCrashHangFix>::GetImpl'::`2'::impl) )
  {
    return Windows::Internal::ComTaskPool::QueueTask__lambda_c1721b85bd0b68d17a4694ad229cfb46___(v8, v7);
  }
  try
  {
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateRefreshTask();
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v10);
  }
  return result;
}
