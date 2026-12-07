/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // r13d
  unsigned int v6; // edi
  volatile signed __int32 *v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // r8
  unsigned int v10; // r12d
  unsigned int v11; // r14d
  __int64 result; // rax
  BOOL v13; // esi
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  signed __int32 v16; // eax
  signed __int32 i; // edx
  int v18; // ecx
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v20[4]; // [rsp+58h] [rbp-18h]
  __int64 v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+C0h] [rbp+50h] BYREF
  int *v23; // [rsp+C8h] [rbp+58h] BYREF

  v23 = a4;
  LOBYTE(v22) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor;
  if ( (*(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor & 4) == 0 )
  {
    v6 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
            a1,
            &v19,
            a3,
            a4);
  }
  WORD2(v23) = 3;
  LODWORD(v23) = 0;
  v7 = (volatile signed __int32 *)(a1 + 8);
  v22 = 3;
  if ( (_BYTE)v5 )
  {
    v8 = 2;
    v9 = 4294957120LL;
    v10 = -2147483646;
  }
  else
  {
    v8 = 6;
    v9 = 4294957248LL;
    v10 = -2147483642;
  }
  v21 = 0LL;
  *(_OWORD *)v20 = 0LL;
  if ( v8 == 2 || v8 - 6 < 2 )
  {
    if ( v8 == 2 )
    {
      v18 = 2;
    }
    else
    {
      v18 = 4;
    }
    for ( i = *v7; ; i = v16 )
    {
      v13 = (i | v18) == i;
      v9 = i | v18 | 1u;
      if ( (i | v18) == i )
      {
        v9 = i | (unsigned int)v18;
      }
      v16 = _InterlockedCompareExchange(v7, v9, i);
      if ( i == v16 )
      {
        break;
      }
    }
    v20[0] = (v9 & 1) != 0 && (i & 1) == 0;
  }
  else
  {
    v14 = *(_DWORD *)(a1 + 12);
    do
    {
      v13 = 0;
      v15 = v14;
      v14 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(a1 + 12),
              v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v9) & 0x7E0 | 0x10,
              v14);
    }
    while ( v15 != v14 );
    v20[2] = v8;
    v20[1] = 1;
  }
  v11 = v20[1];
  if ( v20[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      45477326,
      (struct wil_details_FeatureReportingCache *)v7);
  }
  if ( v11 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2B5EDCE, v20[2], v11);
  }
  if ( !v13 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  result = v6 >> 10;
  if ( (v6 & 0x400) != 0 )
  {
    result = g_wil_details_internalRecordFeatureUsage;
    if ( (v6 & 0x800) == 0 )
    {
      v10 = v8;
    }
    if ( g_wil_details_internalRecordFeatureUsage || (result = g_wil_details_apiRecordFeatureUsage) != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))result)(45477326LL, v10, 0LL, 0LL);
    }
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v9) = 3;
      g_wil_details_realtimeFeatureUsageHook(45477326LL, v8, v9);
    }
    result = (__int64)g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      return g_wil_details_pfnFeatureLoggingHook(45477326LL, &v23, 0LL, v5, &v22, 0LL, 0, 1LL);
    }
  }
  return result;
}
