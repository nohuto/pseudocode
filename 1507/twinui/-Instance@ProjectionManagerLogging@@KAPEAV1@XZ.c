/*
 * XREFs of ?Instance@ProjectionManagerLogging@@KAPEAV1@XZ @ 0x18005B248
 * Callers:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18005B0DC (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ??1Completer@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800F2F5C (--1Completer@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct ProjectionManagerLogging *ProjectionManagerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ProjectionManagerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ProjectionManagerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`ProjectionManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072FE80;
    qword_18072FE80[0] = &BackTelemetry::`vftable';
    qword_18072FE98 = (__int64)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072FE80,
      (const struct _TlgProvider_t *const)&`ProjectionManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ProjectionManagerLogging::Instance'::`2'::wrapper, 0, qword_18072FE80);
  }
  return (struct ProjectionManagerLogging *)Context;
}
