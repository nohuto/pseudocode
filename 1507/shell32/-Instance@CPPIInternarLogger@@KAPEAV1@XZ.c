/*
 * XREFs of ?Instance@CPPIInternarLogger@@KAPEAV1@XZ @ 0x18055E360
 * Callers:
 *     ??1Completer@?$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ @ 0x18055D5FC (--1Completer@-$static_lazy@VCPPIInternalTracing@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180044E14 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

struct CPPIInternarLogger *CPPIInternarLogger::Instance(void)
{
  void *v0; // r8
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CPPIInternarLogger::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CPPIInternarLogger::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`CPPIInternarLogger::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CPPIInternarLogger::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_180718180;
    qword_180718180[0] = &DefaultAssocLogging::`vftable';
    qword_180718198 = (__int64)&`CPPIInternarLogger::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_180718180,
      (const struct _TlgProvider_t *)&`CPPIInternarLogger::StaticHandle::StaticHandle'::`2'::__hInner,
      v0);
    InitOnceComplete(&`CPPIInternarLogger::Instance'::`2'::wrapper, 0, qword_180718180);
  }
  return (struct CPPIInternarLogger *)Context;
}
