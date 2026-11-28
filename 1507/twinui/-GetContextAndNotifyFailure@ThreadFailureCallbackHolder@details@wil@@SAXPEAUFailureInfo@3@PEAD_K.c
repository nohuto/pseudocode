/*
 * XREFs of ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z @ 0x18006C404
 * Callers:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18006C1E8 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z @ 0x18005FDA8 (-GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@.c)
 *     ?NotifyFailure@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18006B280 (-NotifyFailure@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z @ 0x18006C600 (-FallbackTelemetryCallback@ErrorHandlingHelpers@wil@@SAX_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z @ 0x18006F820 (-NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180073F50 (-NotifyFailure@-$ActivityBase@$0A@$0A@$04@wil@@UEAA_NAEBUFailureInfo@2@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  char v6; // r15
  DWORD CurrentThreadId; // eax
  __int64 *i; // rdi
  __int64 v9; // rsi
  bool ThreadContext; // al
  __int64 v11; // rcx
  char *v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rsi
  char *v15; // rsi
  _BYTE *v16; // rsi
  _BYTE *v17; // rdx
  unsigned __int64 v18; // r8
  size_t v19; // rbp
  __int64 v20; // rbp
  char (__fastcall *v21)(SingleViewExperienceTelemetry::Reactivate *, int *); // rdi
  char v22; // al

  *a2 = 0;
  v6 = 0;
  CurrentThreadId = GetCurrentThreadId();
  for ( i = (__int64 *)wil::details::g_threadFailureCallbacks[CurrentThreadId % 0x14uLL];
        i && *((_DWORD *)i + 2) != CurrentThreadId;
        i = (__int64 *)i[2] )
  {
    ;
  }
  if ( !i || !*i )
    goto LABEL_7;
  *a2 = 0;
  v9 = *i;
  *a2 = 0;
  if ( v9 )
  {
    ThreadContext = wil::details::ThreadFailureCallbackHolder::GetThreadContext(
                      a1,
                      *(struct wil::details::ThreadFailureCallbackHolder ***)(v9 + 16),
                      a2,
                      a3);
    v11 = *(_QWORD *)(v9 + 32);
    if ( v11 )
    {
      if ( !*(_DWORD *)v11 )
        *(_DWORD *)v11 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( !*((_DWORD *)a1 + 18) )
      {
        *(_OWORD *)((char *)a1 + 72) = *(_OWORD *)v11;
        *((_QWORD *)a1 + 11) = *(_QWORD *)(v11 + 16);
      }
      v12 = &a2[a3];
      v13 = -1LL;
      *((_OWORD *)a1 + 6) = *(_OWORD *)v11;
      v14 = -1LL;
      *((_QWORD *)a1 + 14) = *(_QWORD *)(v11 + 16);
      do
        ++v14;
      while ( a2[v14] );
      v15 = &a2[v14];
      if ( v12 - v15 > 2 )
      {
        *v15 = 92;
        v16 = v15 + 1;
        v17 = *(_BYTE **)(v11 + 8);
        do
          ++v13;
        while ( v17[v13] );
        v18 = v13 + 1;
        v19 = v12 - v16;
        if ( v18 < v19 )
          v19 = v18;
        memcpy_0(v16, v17, v19);
        v16[v19 - 1] = 0;
      }
      goto LABEL_25;
    }
    if ( ThreadContext )
LABEL_25:
      *((_QWORD *)a1 + 8) = a2;
  }
  v20 = *i;
  do
  {
    v21 = ***(char (__fastcall ****)(SingleViewExperienceTelemetry::Reactivate *, int *))(v20 + 8);
    if ( (char *)v21 == (char *)wil::TraceLoggingProvider::NotifyFailure )
    {
      v22 = wil::TraceLoggingProvider::NotifyFailure(*(wil::TraceLoggingProvider **)(v20 + 8), a1);
    }
    else if ( v21 == wil::ActivityBase<1,35184372088832,5>::NotifyFailure )
    {
      v22 = wil::ActivityBase<1,35184372088832,5>::NotifyFailure(
              *(SingleViewExperienceTelemetry::Reactivate **)(v20 + 8),
              (int *)a1);
    }
    else if ( (char *)v21 == (char *)wil::ActivityBase<0,0,5>::NotifyFailure )
    {
      v22 = wil::ActivityBase<0,0,5>::NotifyFailure(*(_QWORD *)(v20 + 8), a1);
    }
    else
    {
      v22 = v21(*(SingleViewExperienceTelemetry::Reactivate **)(v20 + 8), (int *)a1);
    }
    v20 = *(_QWORD *)(v20 + 16);
    v6 |= v22;
  }
  while ( v20 );
LABEL_7:
  if ( wil::details::g_pfnTelemetryCallback )
  {
    if ( wil::details::g_pfnTelemetryCallback == (CTileHost *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
      wil::ErrorHandlingHelpers::FallbackTelemetryCallback(v6, a1);
    else
      ((void (__stdcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback)(v6, a1);
  }
}
