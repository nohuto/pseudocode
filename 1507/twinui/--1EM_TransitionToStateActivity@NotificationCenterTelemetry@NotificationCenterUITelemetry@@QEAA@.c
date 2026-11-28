/*
 * XREFs of ??1EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ @ 0x1800657E8
 * Callers:
 *     ?TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z @ 0x180068050 (-TransitionToState@CActionCenterExperienceManager@@AEAAJW4ActionCenterViewState@1@@Z.c)
 *     _CActionCenterExperienceManager::TransitionToState_::_1_::dtor$0 @ 0x18016572A (_CActionCenterExperienceManager--TransitionToState_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::~EM_TransitionToStateActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *this)
{
  *(_QWORD *)this = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>(this);
}
