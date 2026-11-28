/*
 * XREFs of ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1801C43EC
 * Callers:
 *     ??1Completer@?$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ @ 0x1801BCD5C (--1Completer@-$static_lazy@VSignInOptionsPageTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18000D3DC (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180059B68 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 */

struct SignInOptionsPageLogging *SignInOptionsPageLogging::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`SignInOptionsPageLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `SignInOptionsPageLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`SignInOptionsPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`SignInOptionsPageLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180376038;
    qword_180376038[0] = &PersonalizeSettingsLogging::`vftable';
    qword_180376050 = (__int64)&`SignInOptionsPageLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180376038,
      (const struct _TlgProvider_t *)&`SignInOptionsPageLogging::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`SignInOptionsPageLogging::Instance'::`2'::wrapper, 0, qword_180376038);
  }
  return (struct SignInOptionsPageLogging *)Context;
}
