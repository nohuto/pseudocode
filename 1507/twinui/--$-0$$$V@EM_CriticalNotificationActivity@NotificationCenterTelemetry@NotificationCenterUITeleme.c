/*
 * XREFs of ??$?0$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1802577E8
 * Callers:
 *     ??$Start@$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@XZ @ 0x180257A48 (--$Start@$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITe.c)
 * Callees:
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848 (--1Completer@-$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?StartActivity@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ @ 0x180258830 (-StartActivity@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUIT.c)
 */

NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *__fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::EM_CriticalNotificationActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity *this,
        char a2)
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  LPVOID Context; // [rsp+40h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(fPending) = a2;
  if ( (`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(
    &`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::wrapper,
    0,
    &fPending,
    &Context);
  if ( fPending )
  {
    v5 = 0;
    Context = &qword_1807302C8;
    v4 = &`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::wrapper;
    qword_1807302C8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<NotificationCenterUITelemetry::NotificationCenterTelemetry>::Completer::~Completer((__int64)&v4);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(
    (__int64)this,
    *((_QWORD *)Context + 1),
    (__int64)"EM_CriticalNotificationActivity");
  *(_QWORD *)this = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_CriticalNotificationActivity::StartActivity(this);
  return this;
}
