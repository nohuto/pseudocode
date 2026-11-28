/*
 * XREFs of ??$?0II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI1@Z @ 0x180065584
 * Callers:
 *     ??$Start@II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SA?AV012@$$QEAI0@Z @ 0x180065500 (--$Start@II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemet.c)
 * Callees:
 *     ?StartActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXII@Z @ 0x18006571C (-StartActivity@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITele.c)
 *     ??0?$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800743C0 (--0-$ActivityBase@$0A@$0A@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848 (--1Completer@-$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *__fastcall NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::EM_TransitionToStateActivity(
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity *this,
        char a2,
        unsigned int *a3,
        unsigned int *a4)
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
  wil::ActivityBase<0,0,5>::ActivityBase<0,0,5>(this, *((_QWORD *)Context + 1), "EM_TransitionToStateActivity");
  *(_QWORD *)this = &NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::`vftable';
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_TransitionToStateActivity::StartActivity(
    this,
    *a3,
    *a4);
  return this;
}
