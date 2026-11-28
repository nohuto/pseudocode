/*
 * XREFs of ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180044D90
 * Callers:
 *     ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180044C64 (-GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K.c)
 * Callees:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x180045030 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 *     ?get@?$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ @ 0x180045084 (-get@-$static_lazy@VErrorHandlingHelpers@wil@@@details@wil@@QEAAPEAVErrorHandlingHelpers@3@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     atexit @ 0x18015722C (atexit.c)
 */

void __fastcall wil::ErrorHandlingHelpers::FallbackTelemetryCallback(bool a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  wil::TraceLoggingProvider *v5; // rbx
  void (*v6)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *); // rdi

  if ( (`wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `wil::ErrorHandlingHelpers::Instance'::`2'::`local static guard' |= 1u;
    atexit(`wil::ErrorHandlingHelpers::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::ErrorHandlingHelpers>::get();
  v6 = *(void (**)(wil::TraceLoggingProvider *__hidden, bool, const struct wil::FailureInfo *))(*(_QWORD *)v5 + 16LL);
  if ( v6 == wil::TraceLoggingProvider::OnErrorReported )
  {
    wil::TraceLoggingProvider::OnErrorReported(v5, a1, a2);
  }
  else
  {
    LOBYTE(v4) = a1;
    ((void (__fastcall *)(wil::TraceLoggingProvider *, __int64, const struct wil::FailureInfo *))v6)(v5, v4, a2);
  }
}
