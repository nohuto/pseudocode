/*
 * XREFs of ?Instance@LanguageTraceLogging@@KAPEAV1@XZ @ 0x18020E5BC
 * Callers:
 *     ??1Completer@?$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18020E038 (--1Completer@-$static_lazy@VLanguageTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct LanguageTraceLogging *LanguageTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`LanguageTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `LanguageTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`LanguageTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803768A0;
    qword_1803768A0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803768B8 = (__int64)&`LanguageTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803768A0,
      (const struct _TlgProvider_t *)&`LanguageTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`LanguageTraceLogging::Instance'::`2'::wrapper, 0, qword_1803768A0);
  }
  return (struct LanguageTraceLogging *)Context;
}
