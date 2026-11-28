/*
 * XREFs of ?Instance@DisplaySettingsLogging@@KAPEAV1@XZ @ 0x1800BE9EC
 * Callers:
 *     ??1Completer@?$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800B8790 (--1Completer@-$static_lazy@VCDisplaySettingsTelemetry@DisplaySettingsTelemetry@@@details@wil@@QE.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct DisplaySettingsLogging *DisplaySettingsLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`DisplaySettingsLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `DisplaySettingsLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`DisplaySettingsLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`DisplaySettingsLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180375A48;
    qword_180375A48 = &PersonalizeSettingsLogging::`vftable';
    qword_180375A60 = (__int64)&`DisplaySettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180375A48,
      (const struct _TlgProvider_t *)&`DisplaySettingsLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`DisplaySettingsLogging::Instance'::`2'::wrapper, 0, &qword_180375A48);
  }
  return (struct DisplaySettingsLogging *)Context;
}
