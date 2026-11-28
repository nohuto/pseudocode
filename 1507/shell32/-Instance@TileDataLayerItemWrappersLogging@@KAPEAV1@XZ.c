/*
 * XREFs of ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1800AEEA8
 * Callers:
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x1800AEE38 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z @ 0x1805DCBCC (--$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z.c)
 *     ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x1805DEE70 (-NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct TileDataLayerItemWrappersLogging *TileDataLayerItemWrappersLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`TileDataLayerItemWrappersLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`TileDataLayerItemWrappersLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180717620;
    qword_180717620[0] = &DefaultAssocTelemetry::`vftable';
    qword_180717638 = (__int64)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180717620,
      (const struct _TlgProvider_t *)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`TileDataLayerItemWrappersLogging::Instance'::`2'::wrapper, 0, qword_180717620);
  }
  return (struct TileDataLayerItemWrappersLogging *)Context;
}
