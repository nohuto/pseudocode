/*
 * XREFs of ?Instance@SettingsAppLogging@@KAPEAV1@XZ @ 0x18026EB34
 * Callers:
 *     ??1Completer@?$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QEAA@XZ @ 0x18026E950 (--1Completer@-$static_lazy@VSettingsAppActivityTelemetry@SettingsPaneTelemetry@@@details@wil@@QE.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct SettingsAppLogging *SettingsAppLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SettingsAppLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SettingsAppLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SettingsAppLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SettingsAppLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180730BB0;
    qword_180730BB0[0] = &QuickConnectLoggingProvider::`vftable';
    qword_180730BC8 = (__int64)&`SettingsAppLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180730BB0,
      (const struct _TlgProvider_t *const)&`SettingsAppLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`SettingsAppLogging::Instance'::`2'::wrapper, 0, qword_180730BB0);
  }
  return (struct SettingsAppLogging *)Context;
}
