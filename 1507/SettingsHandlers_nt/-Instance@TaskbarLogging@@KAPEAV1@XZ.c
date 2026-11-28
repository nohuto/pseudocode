/*
 * XREFs of ?Instance@TaskbarLogging@@KAPEAV1@XZ @ 0x180062224
 * Callers:
 *     ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x180060F2C (--$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct TaskbarLogging *TaskbarLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180376428;
    qword_180376428 = &PersonalizeSettingsLogging::`vftable';
    qword_180376440 = (__int64)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180376428,
      (const struct _TlgProvider_t *)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &qword_180376428);
  }
  return (struct TaskbarLogging *)Context;
}
