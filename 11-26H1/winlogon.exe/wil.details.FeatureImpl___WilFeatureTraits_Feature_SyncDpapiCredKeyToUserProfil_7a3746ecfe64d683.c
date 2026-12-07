/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::__private_IsEnabledPreCheck(
        __int64 a1,
        char a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // ebx
  volatile signed __int32 *v6; // r8
  signed __int32 v7; // ecx
  BOOL v8; // esi
  signed __int32 v9; // edx
  signed __int32 v10; // eax
  void (__fastcall *v12)(__int64, _QWORD, _QWORD, _QWORD); // rax
  unsigned int v13; // ebx
  int v14; // [rsp+A0h] [rbp+30h] BYREF
  __int16 v15; // [rsp+A4h] [rbp+34h]
  int v16; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+40h]
  __int64 v18; // [rsp+B8h] [rbp+48h] BYREF

  LOBYTE(v16) = a2;
  v5 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  if ( (*(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor & 4) == 0 )
  {
    v17 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCachedFeatureEnabledState(
             a1,
             &v18,
             a3,
             a4);
    v5 = v17;
  }
  v6 = (volatile signed __int32 *)(a1 + 8);
  v15 = 3;
  v7 = *(_DWORD *)(a1 + 8);
  v14 = 0;
  v16 = 3;
  while ( 1 )
  {
    v8 = (v7 | 2) == v7;
    v9 = (((v7 | 2) != v7) + 2) | v7;
    v10 = _InterlockedCompareExchange(v6, v9, v7);
    if ( v7 == v10 )
    {
      break;
    }
    v7 = v10;
  }
  if ( (v9 & 1) != 0 && (v7 & 1) == 0 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      26005139,
      (struct wil_details_FeatureReportingCache *)v6);
  }
  if ( !v8 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    v13 = (v5 >> 11 << 31) | 2;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v12 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v12(26005139LL, v13, 0LL, 0LL);
    }
  }
  if ( !v8 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v6) = 3;
      g_wil_details_realtimeFeatureUsageHook(26005139LL, 2LL, v6);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(26005139LL, &v14, 0LL, 1LL, &v16, 0LL, 0, 1LL);
    }
  }
  return 1;
}
