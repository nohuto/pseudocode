/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchShellService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 *     ?_CreateActionItem@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAXPEAUHSTRING__@@@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 *     ?EnsureSearchServices@CSearchServicesProvider@@UEAAJXZ
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z
 *     ?Initialize@CSearchSuggestionsProvider@@UEAAJPEAUISearchControlClient@@@Z
 *     ?InvokeSearch@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ
 *     ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 *     ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?RuntimeClassInitialize@CSearchServicesProvider@@QEAAJXZ
 *     ?RuntimeClassInitialize@CSearchSuggestionsProvider@@QEAAJXZ
 *     ?ShutdownServices@CSearchSuggestionsService@@UEAAJPEAUIProfferService@@@Z
 *     ?SubscribeToServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CConnectedSearchShellService@@UEAAJPEAUIServiceProvider@@@Z
 *     ?UnsubscribeFromServices@CSearchServicesProvider@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_QueryService@CSearchServicesProvider@@MEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?v_ShutdownServices@CConnectedSearchShellService@@EEAAJPEAUIProfferService@@@Z
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        char a3,
        ...)
{
  unsigned int v4; // esi
  int v5; // ebx
  unsigned int v6; // ebp
  __int64 v7; // rsi
  __m128i *v8; // rax
  __m128i v9; // xmm1
  __int64 v10; // r8
  __int64 v11; // rdx
  __m128i v12; // [rsp+50h] [rbp-68h]
  __int64 v13; // [rsp+70h] [rbp-48h]
  _BYTE v14[64]; // [rsp+78h] [rbp-40h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+8h] BYREF
  int v16; // [rsp+D0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+D8h] [rbp+20h] BYREF
  va_list va; // [rsp+D8h] [rbp+20h]
  va_list va1; // [rsp+E0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  LOBYTE(v16) = a3;
  v4 = a2;
  v5 = *(_DWORD *)Feature_KeepWin8SearchPane__descriptor;
  if ( (*(_DWORD *)Feature_KeepWin8SearchPane__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v15);
    LOWORD(v5) = v15;
  }
  WORD2(v17) = 3;
  v16 = 3;
  v6 = v4;
  LODWORD(v17) = 0;
  v7 = 4 * (v4 ^ 1) + 2;
  v8 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v14, a1 + 2, v7, 0);
  v9 = *v8;
  v12 = *v8;
  v13 = v8[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v8) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      35032763,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
    v9 = v12;
  }
  v10 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
  if ( (_DWORD)v10 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x2168EBB,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 8)),
      v10);
  }
  if ( !(_DWORD)v13 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v5 & 0x400) != 0 )
  {
    v11 = (unsigned int)v7;
    if ( (v5 & 0x800) != 0 )
    {
      LODWORD(v11) = v7 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2168EBB, v11, 0LL);
  }
  if ( !(_DWORD)v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v10) = 3;
      g_wil_details_realtimeFeatureUsageHook(35032763LL, (unsigned int)v7, v10);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(35032763LL, (__int64 *)va, 0LL, v6, &v16, 0LL, 0, 1LL);
    }
  }
}
