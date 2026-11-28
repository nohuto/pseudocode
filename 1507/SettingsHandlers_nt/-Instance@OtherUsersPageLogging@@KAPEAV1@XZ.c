/*
 * XREFs of ?Instance@OtherUsersPageLogging@@KAPEAV1@XZ @ 0x1801C4354
 * Callers:
 *     ??1Completer@?$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BCCEC (--1Completer@-$static_lazy@VOtherUsersPageTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct OtherUsersPageLogging *OtherUsersPageLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`OtherUsersPageLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `OtherUsersPageLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`OtherUsersPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`OtherUsersPageLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180375FA8;
    qword_180375FA8 = &PersonalizeSettingsLogging::`vftable';
    qword_180375FC0 = (__int64)&`OtherUsersPageLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180375FA8,
      (const struct _TlgProvider_t *)&`OtherUsersPageLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`OtherUsersPageLogging::Instance'::`2'::wrapper, 0, &qword_180375FA8);
  }
  return (struct OtherUsersPageLogging *)Context;
}
