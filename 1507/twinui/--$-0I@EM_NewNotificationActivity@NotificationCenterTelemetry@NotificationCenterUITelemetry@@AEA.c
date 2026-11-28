/*
 * XREFs of ??$?0I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z @ 0x180064E50
 * Callers:
 *     ??$Start@I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAI@Z @ 0x180064DD0 (--$Start@I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@.c)
 * Callees:
 *     ?StartActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXI@Z @ 0x180064F28 (-StartActivity@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITeleme.c)
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848 (--1Completer@-$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *__fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::EM_NewNotificationActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity *this,
        char a2,
        unsigned int *a3)
{
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_1807302C8;
    v6 = &`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::wrapper;
    qword_1807302C8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<NotificationCenterUITelemetry::NotificationCenterTelemetry>::Completer::~Completer(&v6);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(this, *((_QWORD *)Context + 1), "EM_NewNotificationActivity");
  *(_QWORD *)this = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_NewNotificationActivity::StartActivity(this, *a3);
  return this;
}
