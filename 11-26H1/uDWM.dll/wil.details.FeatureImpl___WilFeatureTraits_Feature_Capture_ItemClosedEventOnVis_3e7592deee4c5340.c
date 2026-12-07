/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned int v6; // r15d
  volatile signed __int32 *v7; // rsi
  unsigned int v8; // ebx
  int v9; // ecx
  RTL_SRWLOCK *i; // rdx
  signed __int32 v11; // r8d
  BOOL v12; // edi
  unsigned __int32 v13; // eax
  __int64 v14; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  __int64 v17; // rdx
  __int64 v18; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v19[4]; // [rsp+58h] [rbp-18h] BYREF
  _BOOL8 v20; // [rsp+68h] [rbp-8h]
  int v21; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  va_list va1; // [rsp+D0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  LOBYTE(v21) = a3;
  v4 = a2;
  v5 = *(_DWORD *)Feature_Capture_ItemClosedEventOnVisibility_2__descriptor;
  if ( (*(_DWORD *)Feature_Capture_ItemClosedEventOnVisibility_2__descriptor & 4) == 0 )
  {
    LOWORD(v5) = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_ItemClosedEventOnVisibility_2>::GetCachedFeatureEnabledState(
                    a1,
                    &v18);
  }
  WORD2(v22) = 2;
  LODWORD(v22) = 0;
  v6 = v4;
  v21 = 3;
  v7 = (volatile signed __int32 *)((char *)a1 + 8);
  *(_OWORD *)v19 = 0LL;
  v8 = 4 * (v4 ^ 1) + 2;
  v20 = 0LL;
  switch ( v8 )
  {
    case 0u:
      goto LABEL_28;
    case 1u:
LABEL_43:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v7, v8, a3, v19);
      goto LABEL_29;
    case 2u:
    case 3u:
      goto LABEL_10;
    case 4u:
LABEL_28:
      wil_details_FeatureReporting_IncrementUsageInCache(v7, v8, a3, v19);
LABEL_29:
      v12 = v20;
      goto LABEL_18;
    case 5u:
      goto LABEL_43;
  }
  if ( v8 - 6 > 1 )
  {
    v15 = *((_DWORD *)v7 + 1);
    do
    {
      v12 = 0;
      i = (RTL_SRWLOCK *)(v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * (v8 - 320))) & 0x7E0 | 0x10u);
      v16 = v15;
      v15 = _InterlockedCompareExchange(v7 + 1, (signed __int32)i, v15);
    }
    while ( v16 != v15 );
    v19[2] = v8;
    v19[1] = 1;
    goto LABEL_18;
  }
LABEL_10:
  v9 = 0;
  switch ( v8 )
  {
    case 2u:
      v9 = 2;
      break;
    case 3u:
      v9 = 8;
      break;
    case 6u:
      v9 = 4;
      break;
    case 7u:
      v9 = 16;
      break;
  }
  for ( i = (RTL_SRWLOCK *)*(unsigned int *)v7; ; i = (RTL_SRWLOCK *)v13 )
  {
    v11 = (unsigned int)i | v9;
    v12 = ((unsigned int)i | v9) == (_DWORD)i;
    if ( ((unsigned int)i | v9) != (_DWORD)i )
    {
      v11 = (unsigned int)i | v9 | 1;
    }
    v13 = _InterlockedCompareExchange(v7, v11, (signed __int32)i);
    if ( (_DWORD)i == v13 )
    {
      break;
    }
  }
  v19[0] = (v11 & 1) != 0 && ((unsigned __int8)i & 1) == 0;
LABEL_18:
  if ( v19[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      55919943,
      (struct wil_details_FeatureReportingCache *)v7);
  }
  v14 = v19[1];
  if ( v19[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3554547, v19[2], v19[1]);
  }
  if ( !v12 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      i);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v17 = v8;
    if ( (v5 & 0x800) != 0 )
    {
      LODWORD(v17) = v8 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3554547, v17, 0LL);
  }
  if ( !v12 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v14) = 2;
      g_wil_details_realtimeFeatureUsageHook(55919943LL, v8, v14);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(55919943LL, (__int64 *)va, 0LL, v6, &v21, 0LL, 0, 1LL);
    }
  }
}
