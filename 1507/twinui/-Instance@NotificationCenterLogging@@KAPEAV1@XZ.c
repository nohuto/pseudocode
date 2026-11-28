/*
 * XREFs of ?Instance@NotificationCenterLogging@@KAPEAV1@XZ @ 0x1800F18B8
 * Callers:
 *     ?ReadyToLaunch@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ @ 0x1800D426C (-ReadyToLaunch@NotificationCenterTelemetry@NotificationCenterUITelemetry@@SAXXZ.c)
 *     ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848 (--1Completer@-$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct NotificationCenterLogging *NotificationCenterLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`NotificationCenterLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `NotificationCenterLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`NotificationCenterLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`NotificationCenterLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1807302A0;
    qword_1807302A0[0] = &BackTelemetry::`vftable';
    qword_1807302B8 = (__int64)&`NotificationCenterLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1807302A0,
      (const struct _TlgProvider_t *const)&`NotificationCenterLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`NotificationCenterLogging::Instance'::`2'::wrapper, 0, qword_1807302A0);
  }
  return (struct NotificationCenterLogging *)Context;
}
