/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800E4C00
 * Callers:
 *     SHBrowseForFolderA @ 0x18032D4B0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18032D810 (SHBrowseForFolderW.c)
 * Callees:
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x1800E4DFC (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x1800E5078 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800E510C (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800E5408 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObjects@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180136E30 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppSiloBrokerShellObject.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2)
{
  unsigned int v3; // ebp
  int v4; // ebx
  unsigned int v5; // r15d
  _DWORD *v6; // rax
  __int64 v7; // r8
  unsigned int v8; // r9d
  unsigned int v9; // edi
  unsigned int v10; // r12d
  int v11; // esi
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax
  int v13; // edx
  char *v14; // [rsp+20h] [rbp-88h]
  char v15; // [rsp+50h] [rbp-58h] BYREF
  int v16; // [rsp+68h] [rbp-40h] BYREF
  __int16 v17; // [rsp+6Ch] [rbp-3Ch]
  __int64 v18; // [rsp+70h] [rbp-38h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor;
  if ( (*(_DWORD *)Feature_AppSiloBrokerShellObjects__descriptor & 4) == 0 )
  {
    v18 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppSiloBrokerShellObjects>::GetCachedFeatureEnabledState(
                       a1,
                       &v18);
    LOWORD(v4) = v18;
  }
  v17 = 3;
  v16 = 0;
  LODWORD(v18) = 3;
  v5 = 4 * ((unsigned __int8)v3 ^ 1) + 2;
  v6 = (_DWORD *)wil_details_FeatureReporting_RecordUsageInCache((unsigned int)&v15, (int)a1 + 8, v5, 0, 1);
  v9 = v6[1];
  v10 = v6[2];
  v11 = v6[4];
  if ( *v6 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x27662D5u,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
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
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v4 & 0x400) != 0 )
  {
    v13 = (4 * ((unsigned __int8)v3 ^ 1)) | 0x80000002;
    if ( (v4 & 0x800) == 0 )
      v13 = 4 * ((unsigned __int8)v3 ^ 1) + 2;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27662D5, v13, 0, v8, v14);
  }
  if ( !v11 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v7) = 3;
      g_wil_details_realtimeFeatureUsageHook(41312981LL, v5, v7);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(41312981LL, &v16, 0LL, v3, &v18, 0LL, 0, 1LL);
  }
}
