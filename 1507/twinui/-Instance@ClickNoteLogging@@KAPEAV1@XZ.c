/*
 * XREFs of ?Instance@ClickNoteLogging@@KAPEAV1@XZ @ 0x18044C4FC
 * Callers:
 *     ??1Completer@?$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ @ 0x18044BF9C (--1Completer@-$static_lazy@VClickNoteLogTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct ClickNoteLogging *ClickNoteLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`ClickNoteLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `ClickNoteLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit((void (__cdecl *)())`ClickNoteLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_180730C68;
    qword_180730C68 = &QuickConnectLoggingProvider::`vftable';
    qword_180730C80 = (__int64)&`ClickNoteLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_180730C68,
      (const struct _TlgProvider_t *const)&`ClickNoteLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`ClickNoteLogging::Instance'::`2'::wrapper, 0, &qword_180730C68);
  }
  return (struct ClickNoteLogging *)Context;
}
