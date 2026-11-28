/*
 * XREFs of ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180012260
 * Callers:
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180012C94 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ @ 0x1803D8C14 (--1Completer@-$static_lazy@VFilePickerTelemetryDesktop@@@details@wil@@QEAA@XZ.c)
 *     ??$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z @ 0x18042227C (--$Shell_Desktop_Picker_Save_Error@AEAJ@FilePickerTelemetryDesktop@@SAXAEAJ@Z.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct FileExplorerLogging *FileExplorerLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`FileExplorerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FileExplorerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FileExplorerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072EF38;
    qword_18072EF38[0] = &BackTelemetry::`vftable';
    qword_18072EF50 = (__int64)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072EF38,
      (const struct _TlgProvider_t *const)&`FileExplorerLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`FileExplorerLogging::Instance'::`2'::wrapper, 0, qword_18072EF38);
  }
  return (struct FileExplorerLogging *)Context;
}
