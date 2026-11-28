/*
 * XREFs of ?SetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAAJ_N@Z @ 0x1801E8450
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
 *     ?StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x1801E8FE4 (-StartShowRecentlyAddedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x1801E9620 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18025157C (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x180252D18 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Start::StartShowRecentlyAddedAppsGroup::SetValue(
        SystemSettings::Start::StartShowRecentlyAddedAppsGroup *this,
        bool a2)
{
  _DWORD *Value; // rbx
  unsigned int v5; // ecx
  struct ITileManager **v6; // r9
  int ViewModel; // eax
  unsigned int v8; // edi
  __int64 v9; // r8
  int v10; // eax
  bool v11; // r9
  wil::TraceLoggingProvider *v12; // rax
  StartSettingsTelemetry *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  unsigned int v17; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  int v19; // [rsp+40h] [rbp-C8h]
  int v20; // [rsp+44h] [rbp-C4h]
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  struct ITileViewInformation *v22; // [rsp+50h] [rbp-B8h] BYREF
  struct _GUID v23; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _DWORD *v25; // [rsp+70h] [rbp-98h]
  _BYTE v26[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v24 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v21) = -1;
  if ( !Value )
  {
    Value = v23.Data4;
    *(_DWORD *)v23.Data4 = 0;
    LODWORD(v21) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v23.Data4);
  }
  v25 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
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
        0x14u,
        &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
        &asc_180302770[479LL - v5],
        this);
  }
  *(_QWORD *)&v23.Data1 = 0LL;
  v22 = 0LL;
  v18 = 0x4C1E9035AB7C6B25LL;
  v19 = -723784288;
  v20 = -1211418926;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v18, &v23, &v22, v6);
  v8 = ViewModel;
  if ( ViewModel >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
      *(struct ITileViewInformation **)&v23.Data1);
    LOBYTE(v9) = !a2;
    v10 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v26, 4LL, v9);
    v8 = v10;
    if ( v10 >= 0 )
      v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
             v22,
             0LL,
             v11);
    else
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v10);
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  }
  v12 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v12) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartShowRecentlyAddedAppsGroupChanged_(v13, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    v17 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_d8cdbcbeb0505eb2069ba693c7883913_Traceguids,
      &asc_180302770[v15],
      this,
      v17);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v21);
  return v8;
}
