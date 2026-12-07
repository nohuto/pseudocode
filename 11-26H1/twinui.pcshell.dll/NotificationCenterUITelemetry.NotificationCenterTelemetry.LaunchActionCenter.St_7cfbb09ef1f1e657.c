/*
 * XREFs of ??$Start@W4InvokeMethod@NotificationCenterUITelemetry@@W4InputType@2@W4StateOnInvoke@2@@LaunchActionCenter@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAW4InvokeMethod@2@$$QEAW4InputType@2@$$QEAW4StateOnInvoke@2@@Z
 * Callers:
 *     ?StartSwipe@CActionCenterExperienceManager@@UEAAJIUtagPOINT@@@Z
 *     CActionCenterExperienceManager::ShowRequested$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VNotificationCenterLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@LaunchActionCenter@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXW4InvokeMethod@3@W4InputType@3@W4StateOnInvoke@3@@Z
 */

struct wil::details::IFailureCallback *__fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::LaunchActionCenter::Start<enum NotificationCenterUITelemetry::InvokeMethod,enum NotificationCenterUITelemetry::InputType,enum NotificationCenterUITelemetry::StateOnInvoke>(
        struct wil::details::IFailureCallback *a1,
        int *a2,
        int *a3,
        int *a4)
{
  wil::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotificationCenterLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    a1,
    (__int64)"LaunchActionCenter");
  *(_QWORD *)a1 = &NotificationCenterUITelemetry::NotificationCenterTelemetry::LaunchActionCenter::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::LaunchActionCenter::StartActivity(
    (__int64)a1,
    *a2,
    *a3,
    *a4);
  return a1;
}
