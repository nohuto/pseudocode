/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        ...)
{
  unsigned int v4; // ebx
  int v5; // r14d
  unsigned int v6; // r15d
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v10; // ecx
  RTL_SRWLOCK *i; // rdx
  signed __int32 v12; // r8d
  BOOL v13; // edi
  unsigned __int32 v14; // eax
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v17; // rdx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h] BYREF
  _BOOL8 v22; // [rsp+68h] [rbp-8h]
  int v23; // [rsp+C0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+C8h] [rbp+58h] BYREF
  va_list va; // [rsp+C8h] [rbp+58h]
  va_list va1; // [rsp+D0h] [rbp+60h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  LOBYTE(v23) = a3;
  v4 = a2;
  v5 = *(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor;
  if ( (*(_DWORD *)Feature_D3D11ShaderAccessRestrictedResource__descriptor & 4) == 0 )
  {
    v5 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_D3D11ShaderAccessRestrictedResource>::GetCachedFeatureEnabledState(
            a1,
            &v20);
  }
  v23 = 3;
  LODWORD(v24) = 0;
  v6 = v4;
  v7 = (volatile signed __int32 *)((char *)a1 + 8);
  v8 = 1LL;
  WORD2(v24) = 1;
  v21 = 0LL;
  v9 = 4 * (v4 ^ 1) + 2;
  v22 = 0LL;
  switch ( v9 )
  {
    case 0u:
      goto LABEL_35;
    case 1u:
LABEL_48:
      wil_details_FeatureReporting_IncrementOpportunityInCache(v7, v9, a3, &v21);
      goto LABEL_36;
    case 2u:
    case 3u:
      goto LABEL_10;
    case 4u:
LABEL_35:
      wil_details_FeatureReporting_IncrementUsageInCache(v7, v9, a3, &v21);
LABEL_36:
      v13 = v22;
      goto LABEL_18;
    case 5u:
      goto LABEL_48;
  }
  if ( v9 - 6 > 1 )
  {
    v18 = *((_DWORD *)v7 + 1);
    do
    {
      v13 = 0;
      i = (RTL_SRWLOCK *)(v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(32 * (v9 - 320))) & 0x7E0 | 0x10u);
      v19 = v18;
      v18 = _InterlockedCompareExchange(v7 + 1, (signed __int32)i, v18);
    }
    while ( v19 != v18 );
    DWORD2(v21) = v9;
    DWORD1(v21) = 1;
    goto LABEL_18;
  }
LABEL_10:
  v10 = 0;
  switch ( v9 )
  {
    case 2u:
      v10 = 2;
      break;
    case 3u:
      v10 = 8;
      break;
    case 6u:
      v10 = 4;
      break;
    case 7u:
      v10 = 16;
      break;
  }
  for ( i = (RTL_SRWLOCK *)*(unsigned int *)v7; ; i = (RTL_SRWLOCK *)v14 )
  {
    v12 = (unsigned int)i | v10;
    v13 = ((unsigned int)i | v10) == (_DWORD)i;
    if ( ((unsigned int)i | v10) != (_DWORD)i )
    {
      v12 = (unsigned int)i | v10 | 1;
    }
    v14 = _InterlockedCompareExchange(v7, v12, (signed __int32)i);
    if ( (_DWORD)i == v14 )
    {
      break;
    }
  }
  LODWORD(v21) = (v12 & 1) != 0 && ((unsigned __int8)i & 1) == 0;
LABEL_18:
  if ( (_DWORD)v21 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      50036719,
      (struct wil_details_FeatureReportingCache *)v7);
  }
  v15 = DWORD1(v21);
  if ( DWORD1(v21) )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v16(50036719LL, DWORD2(v21), DWORD1(v21), 0LL);
    }
  }
  if ( !v13 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      i);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v17 = v9;
    if ( (v5 & 0x800) != 0 )
    {
      LODWORD(v17) = v9 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2FB7FEF, v17, 0LL);
  }
  if ( !v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v15) = 1;
      g_wil_details_realtimeFeatureUsageHook(50036719LL, v9, v15, v8);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(50036719LL, (__int64 *)va, 0LL, v6, &v23, 0LL, 0, 1LL);
    }
  }
}
