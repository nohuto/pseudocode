/*
 * XREFs of ?Instance@BatterySaverDesktopLoggingProvider@@KAPEAV1@XZ @ 0x1800583A8
 * Callers:
 *     ??$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z @ 0x1800490C0 (--$AllowWNSNotifications@AEA_N@BatterySaverSettingsDesktopTelemetryClass@@SAXAEA_N@Z.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct BatterySaverDesktopLoggingProvider *BatterySaverDesktopLoggingProvider::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`BatterySaverDesktopLoggingProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `BatterySaverDesktopLoggingProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`BatterySaverDesktopLoggingProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180375998;
    qword_180375998[0] = &PersonalizeSettingsLogging::`vftable';
    qword_1803759B0 = (__int64)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180375998,
      (const struct _TlgProvider_t *const)&`BatterySaverDesktopLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`BatterySaverDesktopLoggingProvider::Instance'::`2'::wrapper, 0, qword_180375998);
  }
  return (struct BatterySaverDesktopLoggingProvider *)Context;
}
