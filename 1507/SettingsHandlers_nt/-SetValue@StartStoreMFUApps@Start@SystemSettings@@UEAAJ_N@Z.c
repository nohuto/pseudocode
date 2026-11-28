/*
 * XREFs of ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8A20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800BF440 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801E620C (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801E64A8 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1801E7E18 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E91A0 (-StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x1801E9620 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x1801E977C (-_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025157C (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180252D18 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::SetValue(
        SystemSettings::Start::StartStoreMFUApps *this,
        bool a2)
{
  SystemSettings::Start::StartStoreMFUApps *v4; // rcx
  _DWORD *Value; // rbx
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  struct ITileManager **v9; // r9
  int ViewModel; // eax
  __int64 v11; // r8
  int v12; // eax
  bool v13; // r9
  wil::TraceLoggingProvider *v14; // rax
  StartSettingsTelemetry *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  unsigned int v19; // [rsp+30h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+40h] [rbp-C8h]
  int v22; // [rsp+44h] [rbp-C4h]
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  struct ITileViewInformation *v24; // [rsp+50h] [rbp-B8h] BYREF
  struct _GUID v25; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h]
  _DWORD *v27; // [rsp+70h] [rbp-98h]
  _BYTE v28[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v26 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v23) = -1;
  if ( !Value )
  {
    Value = v25.Data4;
    *(_DWORD *)v25.Data4 = 0;
    LODWORD(v23) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v25.Data4);
  }
  v27 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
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
        0x18u,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        &asc_180302770[479LL - v6],
        this);
  }
  v7 = SystemSettings::Start::StartStoreMFUApps::_TrackPrograms(v4, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v25.Data1 = 0LL;
    v24 = 0LL;
    v20 = 0x4C10F21DB044B710LL;
    v21 = -1942487136;
    v22 = 1058881595;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v20, &v25, &v24, v9);
    v8 = ViewModel;
    if ( ViewModel >= 0 )
    {
      TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v28,
        *(struct ITileViewInformation **)&v25.Data1);
      LOBYTE(v11) = !a2;
      v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v28, 4LL, v11);
      v8 = v12;
      if ( v12 >= 0 )
        v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
               (TileDataLayerItemWrappers::TDLViewInfoHelper *)v28,
               v24,
               0LL,
               v13);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x12C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
          (const char *)(unsigned int)v12);
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v28);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x128,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)ViewModel);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x123,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v7);
  }
  v14 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartStoreMFUAppsChanged_(v15, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v19 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
      &asc_180302770[v17],
      this,
      v19);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v23);
  return v8;
}
