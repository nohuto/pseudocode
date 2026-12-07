/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebp
  int v4; // ebx
  unsigned int v5; // r15d
  _DWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned int v9; // edi
  unsigned int v10; // r12d
  int v11; // esi
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v13; // rdx
  _BYTE v14[24]; // [rsp+50h] [rbp-58h] BYREF
  int v15; // [rsp+68h] [rbp-40h] BYREF
  __int16 v16; // [rsp+6Ch] [rbp-3Ch]
  __int64 v17; // [rsp+70h] [rbp-38h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor;
  if ( (*(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor & 4) == 0 )
  {
    v17 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v17);
    LOWORD(v4) = v17;
  }
  v16 = 3;
  v15 = 0;
  LODWORD(v17) = 3;
  v5 = 4 * ((unsigned __int8)v3 ^ 1) + 2;
  v6 = (_DWORD *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v14, a1 + 2, v5, 0, 1);
  v9 = v6[1];
  v10 = v6[2];
  v11 = v6[4];
  if ( *v6 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      41312981,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
  }
  if ( v9 )
  {
    v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v12(41312981LL, v10, v9, 0LL);
    }
  }
  if ( !v11 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v4 & 0x400) != 0 )
  {
    v13 = (4 * ((unsigned __int8)v3 ^ 1)) | 0x80000002;
    if ( (v4 & 0x800) == 0 )
    {
      v13 = v5;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27662D5, v13, 0LL);
  }
  if ( !v11 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v7) = 3;
      g_wil_details_realtimeFeatureUsageHook(41312981LL, v5, v7, v8);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(41312981LL, &v15, 0LL, v3, &v17, 0LL, 0, 1LL);
    }
  }
}
