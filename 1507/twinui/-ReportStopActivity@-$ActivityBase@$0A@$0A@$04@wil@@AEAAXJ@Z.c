/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@$0A@$0A@$04@wil@@AEAAXJ@Z @ 0x180074164
 * Callers:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x180074328 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 * Callees:
 *     ?StopActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x18000E5D0 (-StopActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUIT.c)
 *     ?StopActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180065030 (-StopActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemet.c)
 *     ?StopActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@MEAAXXZ @ 0x180065820 (-StopActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelem.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::ReportStopActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *a1)
{
  void (__fastcall *v1)(NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity *); // rdi

  v1 = *(void (__fastcall **)(NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity *))(*(_QWORD *)a1 + 8LL);
  if ( v1 == NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::StopActivity )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::StopActivity(a1);
  }
  else if ( v1 == NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::StopActivity )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::StopActivity(a1);
  }
  else if ( v1 == NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity::StopActivity )
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity::StopActivity(a1);
  }
  else
  {
    v1(a1);
  }
}
