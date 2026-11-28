/*
 * XREFs of ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800BA1E8
 * Callers:
 *     ?_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@34567@@Z @ 0x180018EF0 (-_OnClientWindowReadyForPresentationChanged@CCortanaExperienceManager@@AEAAJPEAUIClientWindowSta.c)
 *     ?ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z @ 0x1800192D0 (-ShowInternal@CCortanaExperienceManager@@AEAAJ_NW4CortanaAppTransitionType@Experience@Shell@Inte.c)
 *     ??1Completer@?$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ @ 0x1800BA178 (--1Completer@-$static_lazy@VCortanaProactiveTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 */

struct CortanaProactiveLogging *CortanaProactiveLogging::Instance(void)
{
  BOOL fPending; // [rsp+30h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+38h] [rbp+10h] BYREF

  if ( (`CortanaProactiveLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CortanaProactiveLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CortanaProactiveLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18072FA68;
    qword_18072FA68 = &BackTelemetry::`vftable';
    qword_18072FA80 = (__int64)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_18072FA68,
      (const struct _TlgProvider_t *const)&`CortanaProactiveLogging::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`CortanaProactiveLogging::Instance'::`2'::wrapper, 0, &qword_18072FA68);
  }
  return (struct CortanaProactiveLogging *)Context;
}
