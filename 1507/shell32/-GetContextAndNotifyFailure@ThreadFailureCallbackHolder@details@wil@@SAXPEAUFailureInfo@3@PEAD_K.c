/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x180044C64
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18008A4A0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800426B0 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x180044D90 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x180045390 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z @ 0x18012ACB0 (-NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  char v6; // r14
  DWORD CurrentThreadId; // eax
  signed __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v9; // rbx
  char (__fastcall *v10)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int *); // rbp
  char v11; // al

  *a2 = 0;
  v6 = 0;
  CurrentThreadId = GetCurrentThreadId();
  for ( i = wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14uLL];
        i && *(_DWORD *)(i + 8) != CurrentThreadId;
        i = *(_QWORD *)(i + 16) )
  {
    ;
  }
  if ( i && *(_QWORD *)i )
  {
    *a2 = 0;
    if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
           a1,
           *(struct wil::details::ThreadFailureCallbackHolder **)i,
           a2,
           a3) )
    {
      *((_QWORD *)a1 + 8) = a2;
    }
    v9 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
    do
    {
      v10 = (char (__fastcall *)(AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer *, int *))***((_QWORD ***)v9 + 1);
      if ( v10 == wil::ActivityBase<1,35184372088832,5>::NotifyFailure )
      {
        v11 = wil::ActivityBase<1,35184372088832,5>::NotifyFailure(
                *((AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer **)v9 + 1),
                (int *)a1);
      }
      else if ( (char *)v10 == (char *)wil::TraceLoggingProvider::NotifyFailure )
      {
        v11 = wil::TraceLoggingProvider::NotifyFailure(*((wil::TraceLoggingProvider **)v9 + 1), a1);
      }
      else
      {
        v11 = v10(*((AppResolverTelemetry::TAR_ReconcilePlacesWithTileDataLayer **)v9 + 1), (int *)a1);
      }
      v9 = (struct wil::details::ThreadFailureCallbackHolder *)*((_QWORD *)v9 + 2);
      v6 |= v11;
    }
    while ( v9 );
  }
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( wil::details::g_pfnTelemetryCallback == (LPWSTR)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
      wil::ErrorHandlingHelpers::FallbackTelemetryCallback(v6, a1);
    else
      ((void (__stdcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback)(v6, a1);
  }
}
