/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18000B3CC
 * Callers:
 *     ?RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z @ 0x18000ABFC (-RuntimeClassInitialize@CEdgeInvoker@@QEAAJW4EDGEUI_COMPONENT@@PEAUIRudeWindowManager@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18000B1F0 (-OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18000B2E0 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x1800CB340 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 * Callees:
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18000AB08 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18000B240 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18000B658 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18000B6D0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x18000CA98 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x18000CC0C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_RecordUsageInCache @ 0x18011CA68 (wil_details_FeatureReporting_RecordUsageInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabledPreCheck(
        __int64 a1,
        char a2)
{
  int v3; // ebx
  signed __int32 v4; // esi
  int v5; // eax
  unsigned int v6; // r15d
  __int16 v7; // bx
  signed __int32 v8; // edi
  signed __int32 v9; // eax
  __m128i *v10; // rax
  __m128i v11; // xmm1
  __int64 v12; // r8
  __int64 v14; // rdx
  __m128i v15; // [rsp+50h] [rbp-29h]
  __int64 v16; // [rsp+70h] [rbp-9h]
  _BYTE v17[88]; // [rsp+78h] [rbp-1h] BYREF
  int v18; // [rsp+E0h] [rbp+67h] BYREF
  __int16 v19; // [rsp+E4h] [rbp+6Bh]
  int v20; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+F0h] [rbp+77h]
  __int64 v22; // [rsp+F8h] [rbp+7Fh] BYREF

  LOBYTE(v20) = a2;
  v3 = *(_DWORD *)Feature_SAWTest__descriptor;
  if ( (*(_DWORD *)Feature_SAWTest__descriptor & 4) == 0 )
  {
    v21 = 0LL;
    v4 = *(_DWORD *)Feature_SAWTest__descriptor;
    v5 = *(_DWORD *)Feature_SAWTest__descriptor & 6;
    LODWORD(v21) = *(_DWORD *)Feature_SAWTest__descriptor;
    if ( (_BYTE)v5 != 6 )
    {
      v6 = dword_1804E0C84;
      if ( !dword_1804E0C84 )
        v6 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      v20 = 0;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::GetCurrentFeatureEnabledState(a1, &v22, &v20);
      v7 = v22;
      while ( 1 )
      {
        v8 = v4 | 0x40000;
        LODWORD(v21) = v4 | 0x40000;
        if ( v20 && (v4 & 2) == 0 )
        {
          v8 = v7 & 0x9C1 | v4 & 0xFFFBF63E | 0x40000 | 2;
          LODWORD(v21) = v8;
        }
        if ( (v4 & 4) == 0 )
        {
          v8 = v8 & 0xFFFFFBFF | v7 & 0x400 | 4;
          LODWORD(v21) = v8;
        }
        v9 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_SAWTest__descriptor, v8, v4);
        if ( v4 == v9 )
          break;
        v4 = v9;
      }
      if ( (v4 & 4) == 0 )
        wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
          &wil::details::g_enabledStateManager,
          Feature_SAWTest__descriptor,
          3LL,
          v6);
      if ( (v8 & 2) == 0 )
        LODWORD(v21) = v8 & 0xFFFFF63E | v7 & 0x9C1;
    }
    LOWORD(v3) = v21;
  }
  v18 = 0;
  v19 = 3;
  v20 = 3;
  v10 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache(v17, a1 + 8, 2LL);
  v11 = *v10;
  v15 = *v10;
  v16 = v10[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v10) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      0x1A3A374u,
      (struct wil_details_FeatureReportingCache *)(a1 + 8));
    v11 = v15;
  }
  v12 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
  if ( (_DWORD)v12 )
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x1A3A374,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v11, 8)),
      v12);
  if ( !(_DWORD)v16 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v3 & 0x400) != 0 )
  {
    v14 = 2LL;
    if ( (v3 & 0x800) != 0 )
      v14 = 2147483650LL;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A3A374, v14, 0LL);
  }
  if ( !(_DWORD)v16 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v12) = 3;
      g_wil_details_realtimeFeatureUsageHook(27501428LL, 2LL, v12);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(27501428LL, &v18, 0LL, 1LL, &v20, 0LL, 0, 1LL);
  }
  return 1;
}
