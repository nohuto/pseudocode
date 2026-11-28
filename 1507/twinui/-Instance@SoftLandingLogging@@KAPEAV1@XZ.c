/*
 * XREFs of ?Instance@SoftLandingLogging@@KAPEAV1@XZ @ 0x1800D2B2C
 * Callers:
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800D2ABC (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct SoftLandingLogging *SoftLandingLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SoftLandingLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SoftLandingLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`SoftLandingLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1807300A8;
    qword_1807300A8 = &BackTelemetry::`vftable';
    qword_1807300C0 = (__int64)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1807300A8,
      (const struct _TlgProvider_t *const)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &qword_1807300A8);
  }
  return (struct SoftLandingLogging *)Context;
}
