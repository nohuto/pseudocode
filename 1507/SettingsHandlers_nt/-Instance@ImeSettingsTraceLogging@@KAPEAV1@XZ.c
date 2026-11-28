/*
 * XREFs of ?Instance@ImeSettingsTraceLogging@@KAPEAV1@XZ @ 0x180101AA8
 * Callers:
 *     ??$UserWordRegistered@AEAPEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAXAEAPEBDAEA_N0@Z @ 0x1800FC76C (--$UserWordRegistered@AEAPEBDAEA_NAEAPEBD@ImeSettingsTraceLoggingTelemetry@@SAXAEAPEBDAEA_N0@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct ImeSettingsTraceLogging *ImeSettingsTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ImeSettingsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ImeSettingsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ImeSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180376740;
    qword_180376740[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180376758 = (__int64)&`ImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180376740,
      (const struct _TlgProvider_t *)&`ImeSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`ImeSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_180376740);
  }
  return (struct ImeSettingsTraceLogging *)Context;
}
