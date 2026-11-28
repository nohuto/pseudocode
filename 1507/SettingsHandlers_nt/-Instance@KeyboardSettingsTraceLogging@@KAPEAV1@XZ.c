/*
 * XREFs of ?Instance@KeyboardSettingsTraceLogging@@KAPEAV1@XZ @ 0x1800DFF14
 * Callers:
 *     ??1Completer@?$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ @ 0x1800DFD38 (--1Completer@-$static_lazy@VKeyboardSettingsTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct KeyboardSettingsTraceLogging *KeyboardSettingsTraceLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`KeyboardSettingsTraceLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `KeyboardSettingsTraceLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`KeyboardSettingsTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_1803765E0;
    qword_1803765E0[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803765F8 = (__int64)&`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_1803765E0,
      (const struct _TlgProvider_t *)&`KeyboardSettingsTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`KeyboardSettingsTraceLogging::Instance'::`2'::wrapper, 0, qword_1803765E0);
  }
  return (struct KeyboardSettingsTraceLogging *)Context;
}
