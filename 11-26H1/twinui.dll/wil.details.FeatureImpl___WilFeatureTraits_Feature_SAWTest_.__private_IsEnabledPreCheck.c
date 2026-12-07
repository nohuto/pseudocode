/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
        __int64 a1,
        char a2,
        __int64 a3,
        int *a4)
{
  int v5; // ebx
  signed __int32 v6; // esi
  int v7; // eax
  int v8; // r15d
  __int16 v9; // bx
  signed __int32 v10; // edi
  signed __int32 v11; // eax
  __m128i *v12; // rax
  __m128i v13; // xmm1
  __int64 v14; // r8
  __int64 v16; // rdx
  __m128i v17; // [rsp+50h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-9h]
  _BYTE v19[88]; // [rsp+78h] [rbp-1h] BYREF
  int v20; // [rsp+E0h] [rbp+67h] BYREF
  __int16 v21; // [rsp+E4h] [rbp+6Bh]
  int v22; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+F0h] [rbp+77h]
  __int64 v24; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v22) = a2;
  v5 = *(_DWORD *)Feature_SAWTest__descriptor;
  if ( (*(_DWORD *)Feature_SAWTest__descriptor & 4) == 0 )
  {
    v23 = 0LL;
    v6 = *(_DWORD *)Feature_SAWTest__descriptor;
    v7 = *(_DWORD *)Feature_SAWTest__descriptor & 6;
    LODWORD(v23) = *(_DWORD *)Feature_SAWTest__descriptor;
    if ( (_BYTE)v7 != 6 )
    {
      v8 = dword_1804E0C84;
      if ( !dword_1804E0C84 )
      {
        v8 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
      }
      v22 = 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::GetCurrentFeatureEnabledState(
        a1,
        &v24,
        (__int64)&v22,
        a4);
      v9 = v24;
      while ( 1 )
      {
        v10 = v6 | 0x40000;
        LODWORD(v23) = v6 | 0x40000;
        if ( v22 && (v6 & 2) == 0 )
        {
          v10 = v9 & 0x9C1 | v6 & 0xFFFBF63E | 0x40000 | 2;
          LODWORD(v23) = v10;
        }
        if ( (v6 & 4) == 0 )
        {
          v10 = v10 & 0xFFFFFBFF | v9 & 0x400 | 4;
          LODWORD(v23) = v10;
        }
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_SAWTest__descriptor, v10, v6);
        if ( v6 == v11 )
        {
          break;
        }
        v6 = v11;
      }
      if ( (v6 & 4) == 0 )
      {
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          (__int64)&wil::details::g_enabledStateManager,
          (volatile signed __int32 *)Feature_SAWTest__descriptor,
          3,
          v8);
      }
      if ( (v10 & 2) == 0 )
      {
        LODWORD(v23) = v10 & 0xFFFFF63E | v9 & 0x9C1;
      }
    }
    LOWORD(v5) = v23;
  }
  v20 = 0;
  v21 = 3;
  v22 = 3;
  v12 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v19,
                     (volatile signed __int32 *)(a1 + 8),
                     2LL,
                     0);
  v13 = *v12;
  v17 = *v12;
  v18 = v12[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v12) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      27501428,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v13 = v17;
  }
  v14 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 4));
  if ( (_DWORD)v14 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x1A3A374,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v13, 8)),
      v14);
  }
  if ( !(_DWORD)v18 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v16 = 2LL;
    if ( (v5 & 0x800) != 0 )
    {
      v16 = 2147483650LL;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A3A374, v16, 0LL);
  }
  if ( !(_DWORD)v18 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v14) = 3;
      g_wil_details_realtimeFeatureUsageHook(27501428LL, 2LL, v14);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(27501428LL, &v20, 0LL, 1LL, &v22, 0LL, 0, 1LL);
    }
  }
  return 1;
}
