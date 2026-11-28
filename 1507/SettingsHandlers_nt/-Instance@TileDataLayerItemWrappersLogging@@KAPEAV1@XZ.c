/*
 * XREFs of ?Instance@TileDataLayerItemWrappersLogging@@KAPEAV1@XZ @ 0x1802522F0
 * Callers:
 *     ??$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z @ 0x18024F998 (--$DelayedRetry@AEAJAEAHAEAH@TileDataLayerItemWrappersTelemetry@@SAXAEAJAEAH1@Z.c)
 *     ??1Completer@?$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ @ 0x180250264 (--1Completer@-$static_lazy@VTileDataLayerItemWrappersTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ @ 0x18025261C (-NoDelayRetrySucceeded@TileDataLayerItemWrappersTelemetry@@SAXXZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct TileDataLayerItemWrappersLogging *TileDataLayerItemWrappersLogging::Instance(void)
{
  void *v0; // r8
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
    Context = qword_180376978;
    qword_180376978[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180376990 = (__int64)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180376978,
      (const struct _TlgProvider_t *)&`TileDataLayerItemWrappersLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`TileDataLayerItemWrappersLogging::Instance'::`2'::wrapper, 0, qword_180376978);
  }
  return (struct TileDataLayerItemWrappersLogging *)Context;
}
