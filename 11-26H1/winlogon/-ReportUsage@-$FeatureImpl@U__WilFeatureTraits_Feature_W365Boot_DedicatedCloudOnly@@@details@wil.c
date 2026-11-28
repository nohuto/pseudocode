/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14002A904
 * Callers:
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002A87C (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140050340 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BE20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14006CA30 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x14002B0B0 (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14002B198 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14002B488 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14003A218 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_DedicatedCloudO.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x14005B9A8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x140060350 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        ...)
{
  unsigned int v4; // r13d
  unsigned int v5; // edi
  volatile signed __int32 *v6; // r15
  unsigned int v7; // r9d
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
  const char *v19; // [rsp+20h] [rbp-50h]
  _BYTE v20[8]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v21[4]; // [rsp+58h] [rbp-18h]
  __int64 v22; // [rsp+68h] [rbp-8h]
  int v23; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  va_list va1; // [rsp+D0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  LOBYTE(v23) = a3;
  v4 = a2;
  v5 = *(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor;
  if ( (*(_DWORD *)Feature_W365Boot_DedicatedCloudOnly__descriptor & 4) == 0 )
    v5 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_DedicatedCloudOnly>::GetCachedFeatureEnabledState(
                      a1,
                      v20);
  WORD2(v24) = 3;
  LODWORD(v24) = 0;
  v6 = (volatile signed __int32 *)(a1 + 8);
  v23 = 3;
  v7 = 2;
  if ( (_BYTE)v4 )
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
  v22 = 0LL;
  *(_OWORD *)v21 = 0LL;
  if ( v8 == 2 || v8 - 6 < 2 )
  {
    if ( v8 == 2 )
      v18 = 2;
    else
      v18 = 4;
    for ( i = *v6; ; i = v16 )
    {
      v13 = (i | v18) == i;
      v9 = i | v18 | 1u;
      if ( (i | v18) == i )
        v9 = i | (unsigned int)v18;
      v16 = _InterlockedCompareExchange(v6, v9, i);
      if ( i == v16 )
        break;
    }
    v21[0] = (v9 & 1) != 0 && (i & 1) == 0;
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
    v21[2] = v8;
    v21[1] = 1;
  }
  v11 = v21[1];
  if ( v21[0] )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x2B5EDCEu,
      (struct wil_details_FeatureReportingCache *)v6);
  if ( v11 )
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2B5EDCE, v21[2], v11, v7, v19);
  if ( !v13 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  result = v5 >> 10;
  if ( (v5 & 0x400) != 0 )
  {
    result = g_wil_details_internalRecordFeatureUsage;
    if ( (v5 & 0x800) == 0 )
      v10 = v8;
    if ( g_wil_details_internalRecordFeatureUsage || (result = g_wil_details_apiRecordFeatureUsage) != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))result)(45477326LL, v10, 0LL, 0LL);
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
      return g_wil_details_pfnFeatureLoggingHook(45477326LL, (__int64 *)va, 0LL, v4, &v23, 0LL, 0, 1LL);
  }
  return result;
}
