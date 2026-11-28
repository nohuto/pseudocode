/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002A6D8
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x14002B198 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002B288 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPr.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x14002B488 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x14005B9A8 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::__private_IsEnabledPreCheck(
        __int64 a1,
        char a2)
{
  unsigned int v3; // ebx
  volatile signed __int32 *v4; // r8
  signed __int32 v5; // ecx
  BOOL v6; // esi
  signed __int32 v7; // edx
  signed __int32 v8; // eax
  void (__fastcall *v10)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v11; // ebx
  int v12; // [rsp+A0h] [rbp+30h] BYREF
  __int16 v13; // [rsp+A4h] [rbp+34h]
  int v14; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v15; // [rsp+B0h] [rbp+40h]
  char v16; // [rsp+B8h] [rbp+48h] BYREF

  LOBYTE(v14) = a2;
  v3 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  if ( (*(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 4) == 0 )
  {
    v15 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCachedFeatureEnabledState(
                       a1,
                       &v16);
    v3 = v15;
  }
  v4 = (volatile signed __int32 *)(a1 + 8);
  v13 = 3;
  v5 = *(_DWORD *)(a1 + 8);
  v12 = 0;
  v14 = 3;
  while ( 1 )
  {
    v6 = (v5 | 2) == v5;
    v7 = (((v5 | 2) != v5) + 2) | v5;
    v8 = _InterlockedCompareExchange(v4, v7, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v7 & 1) != 0 && (v5 & 1) == 0 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x18CCE93u,
      (struct wil_details_FeatureReportingCache *)v4);
  if ( !v6 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v3 & 0x400) != 0 )
  {
    v10 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    v11 = (v3 >> 11 << 31) | 2;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v10 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v10(26005139LL, v11, 0LL, 0LL);
    }
  }
  if ( !v6 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v4) = 3;
      g_wil_details_realtimeFeatureUsageHook(26005139LL, 2LL, v4);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(26005139LL, &v12, 0LL, 1LL, &v14, 0LL, 0, 1LL);
  }
  return 1;
}
