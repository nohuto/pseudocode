/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18006C600
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x18006C404 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18006F8A0 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x18006FCB0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     atexit @ 0x18013ACD0 (atexit.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(bool a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  void (*v5)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rdi
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' |= 1u;
    atexit(`wil::ErrorHandlingHelpers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = qword_18072F730;
    qword_18072F730[0] = &CLauncherLogging::`vftable';
    qword_18072F748 = (__int64)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner;
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)qword_18072F730,
      (const struct _TlgProvider_t *const)&`wil::ErrorHandlingHelpers::StaticHandle::StaticHandle'::`2'::__hInner);
    InitOnceComplete(&`wil::ErrorHandlingHelpers::Instance'::`2'::wrapper, 0, qword_18072F730);
  }
  v5 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)Context + 16LL);
  if ( v5 == wil::TraceLoggingProvider::OnErrorReported )
  {
    wil::TraceLoggingProvider::OnErrorReported((wil::TraceLoggingProvider *)Context, a1, a2);
  }
  else
  {
    LOBYTE(v4) = a1;
    ((void (__fastcall *)(LPVOID, __int64, const struct wil::FailureInfo *))v5)(Context, v4, a2);
  }
}
