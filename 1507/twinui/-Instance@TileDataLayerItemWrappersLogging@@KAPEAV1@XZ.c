/*
 * XREFs of ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1805579D8
 * Callers:
 *     ??$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z @ 0x180556864 (--$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z.c)
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x180556DD0 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x180557A70 (-NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct TileDataLayerItemWrappersLogging *TileDataLayerItemWrappersLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`TileDataLayerItemWrappersLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TileDataLayerItemWrappersLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TileDataLayerItemWrappersLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TileDataLayerItemWrappersLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180730D68;
    qword_180730D68 = &QuickConnectLoggingProvider::`vftable';
    qword_180730D80 = (__int64)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180730D68,
      (const struct _TlgProvider_t *const)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`TileDataLayerItemWrappersLogging::Instance'::`2'::wrapper, 0, &qword_180730D68);
  }
  return (struct TileDataLayerItemWrappersLogging *)Context;
}
