/*
 * XREFs of ??$?0AEAPEBGAEA_N@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBGAEA_N@Z @ 0x18000E3EC
 * Callers:
 *     ??$Start@AEAPEBGAEA_N@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@AEAPEBGAEA_N@Z @ 0x18000E368 (--$Start@AEAPEBGAEA_N@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationC.c)
 * Callees:
 *     ?StartActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXPEBG_N@Z @ 0x18000E4BC (-StartActivity@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUI.c)
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848 (--1Completer@-$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity *__fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity::EM_RaiseApplicationEventActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity *this,
        char a2,
        const unsigned __int16 **a3,
        bool *a4)
{
  _RTL_RUN_ONCE *v8; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]
  LPVOID Context; // [rsp+50h] [rbp+8h] BYREF
  BOOL fPending; // [rsp+58h] [rbp+10h] BYREF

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
    v9 = 0;
    Context = &qword_1807302C8;
    v8 = &`NotificationCenterUITelemetry::NotificationCenterTelemetry::Instance'::`2'::wrapper;
    qword_1807302C8 = (__int64)&BackTelemetry::`vftable';
    wil::details::static_lazy<NotificationCenterUITelemetry::NotificationCenterTelemetry>::Completer::~Completer(&v8);
  }
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(this, *((_QWORD *)Context + 1), "EM_RaiseApplicationEventActivity");
  *(_QWORD *)this = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_RaiseApplicationEventActivity::StartActivity(
    this,
    *a3,
    *a4);
  return this;
}
