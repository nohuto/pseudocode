/*
 * XREFs of ?Instance@QuickConnectLoggingProvider@@KAPEAV1@XZ @ 0x18025F49C
 * Callers:
 *     ??$ExperienceManager_ExitContactCard@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z @ 0x18025C7A8 (--$ExperienceManager_ExitContactCard@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z.c)
 *     ??$ExperienceManager_OnDismiss@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z @ 0x18025CA5C (--$ExperienceManager_OnDismiss@AEAU_GUID@@@QuickConnectTelemetry@@SAXAEAU_GUID@@@Z.c)
 *     ??1Completer@?$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ @ 0x18025DCA8 (--1Completer@-$static_lazy@VQuickConnectTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?ExperienceManager_RegisteredWithLightDismiss@QuickConnectTelemetry@@SAXXZ @ 0x18025EB7C (-ExperienceManager_RegisteredWithLightDismiss@QuickConnectTelemetry@@SAXXZ.c)
 *     ?ExperienceManager_StartedLifeTime@QuickConnectTelemetry@@SAXXZ @ 0x18025ED80 (-ExperienceManager_StartedLifeTime@QuickConnectTelemetry@@SAXXZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct QuickConnectLoggingProvider *QuickConnectLoggingProvider::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`QuickConnectLoggingProvider::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `QuickConnectLoggingProvider::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`QuickConnectLoggingProvider::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`QuickConnectLoggingProvider::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180730B68;
    qword_180730B68 = &QuickConnectLoggingProvider::`vftable';
    qword_180730B80 = (__int64)&`QuickConnectLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180730B68,
      (const struct _TlgProvider_t *const)&`QuickConnectLoggingProvider::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`QuickConnectLoggingProvider::Instance'::`2'::wrapper, 0, &qword_180730B68);
  }
  return (struct QuickConnectLoggingProvider *)Context;
}
