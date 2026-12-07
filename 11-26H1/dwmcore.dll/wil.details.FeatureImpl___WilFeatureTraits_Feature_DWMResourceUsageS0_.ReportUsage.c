/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // edi
  int v6; // ebx
  volatile signed __int32 *v7; // r14
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  BOOL v13; // esi
  unsigned int v14; // edi
  void (__fastcall *v15)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v16; // rdx
  signed __int32 i; // ecx
  signed __int32 v18; // eax
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  __int128 v20; // [rsp+58h] [rbp-18h] BYREF
  _BOOL8 v21; // [rsp+68h] [rbp-8h]
  int v22; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v23; // [rsp+C8h] [rbp+58h] BYREF

  v23 = a4;
  LOBYTE(v22) = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  if ( (*(_DWORD *)Feature_DWMResourceUsageS0__descriptor & 4) == 0 )
  {
    a3 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCachedFeatureEnabledState(
            (wil::details *)a1,
            &v19);
    LOWORD(v6) = a3;
  }
  WORD2(v23) = 2;
  v22 = 3;
  LODWORD(v23) = 0;
  v7 = a1 + 2;
  v8 = v5;
  v9 = 4 * (v5 ^ 1) + 2;
  v21 = 0LL;
  v20 = 0LL;
  switch ( 4 * (v5 ^ 1) )
  {
    case 0xFFFFFFFE:
    case 2u:
      wil_details_FeatureReporting_IncrementUsageInCache(a1 + 2, v9, a3, &v20);
      v12 = v20;
      v13 = v21;
      break;
    case 0xFFFFFFFF:
    case 3u:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1 + 2, v9, a3, &v20);
      v12 = v20;
      v13 = v21;
      break;
    case 0u:
    case 1u:
    case 4u:
      v10 = 0LL;
      if ( 4 * (v5 ^ 1) )
      {
        switch ( 4 * (v5 ^ 1) )
        {
          case 1u:
            v10 = 8LL;
            break;
          case 4u:
            v10 = 4LL;
            break;
          case 5u:
            v10 = 16LL;
            break;
        }
      }
      else
      {
        v10 = 2LL;
      }
      for ( i = *v7; ; i = v18 )
      {
        v13 = (i | (unsigned int)v10) == i;
        v11 = i | (unsigned int)v10 | 1;
        if ( (i | (unsigned int)v10) == i )
        {
          v11 = i | (unsigned int)v10;
        }
        v18 = _InterlockedCompareExchange(v7, v11, i);
        if ( i == v18 )
        {
          break;
        }
      }
      if ( (v11 & 1) == 0 || (v12 = 1, (i & 1) != 0) )
      {
        v12 = 0;
      }
      break;
  }
  v14 = DWORD1(v20);
  if ( v12 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      50050836,
      (struct wil_details_FeatureReportingCache *)v7);
  }
  if ( v14 )
  {
    v15 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v15 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v15(50050836LL, DWORD2(v20), v14, 0LL);
    }
  }
  if ( !v13 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (RTL_SRWLOCK *)v10);
  }
  if ( (v6 & 0x400) != 0 )
  {
    v16 = v9;
    LODWORD(v16) = v9 | 0x80000000;
    if ( (v6 & 0x800) == 0 )
    {
      v16 = v9;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2FBB714, v16, 0LL);
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v11) = 2;
      g_wil_details_realtimeFeatureUsageHook(50050836LL, v9, v11, a4);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(50050836LL, &v23, 0LL, v8, &v22, 0LL, 0, 1LL);
    }
  }
}
