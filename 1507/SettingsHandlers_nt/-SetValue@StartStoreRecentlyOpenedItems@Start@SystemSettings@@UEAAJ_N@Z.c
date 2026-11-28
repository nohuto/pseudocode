/*
 * XREFs of ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800C0FC0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$WrapWithTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x1801E6038 (--$WrapWithTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E7E18 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E9234 (-StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     SHRegSetBOOLW @ 0x1801F7B0C (SHRegSetBOOLW.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Start::StartStoreRecentlyOpenedItems::SetValue(
        SystemSettings::Start::StartStoreRecentlyOpenedItems *this,
        bool a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // ebp
  struct Windows::Internal::IComPoolTask *v9; // rbx
  DWORD CurrentThreadId; // eax
  APTTYPE v11; // r9d
  wil::TraceLoggingProvider *v12; // rax
  StartSettingsTelemetry *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  struct Windows::Internal::IComPoolTask *v17; // [rsp+28h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  DWORD v19; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        &asc_180302770[479LL - v5],
        this);
  }
  v6 = SHRegSetBOOLW(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_TrackDocs",
         a2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !a2 )
    {
      v9 = (struct Windows::Internal::IComPoolTask *)*Windows::Internal::ComTaskPool::WrapWithTask<_lambda_43844c7eebfe758da1776dfc7858e944_>(
                                                        &v21,
                                                        v7);
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, v11, v9, v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      ClearDestinationsForAllApps(257LL);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v6);
  }
  v12 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartStoreRecentlyOpenedItemsChanged_(v13, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(v17) = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
      &asc_180302770[v15],
      this,
      v17,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v8;
}
