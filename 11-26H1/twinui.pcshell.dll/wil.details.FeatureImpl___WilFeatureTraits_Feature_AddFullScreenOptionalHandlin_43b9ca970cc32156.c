/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1,
        char a2)
{
  int v3; // ebx
  __m128i *v4; // rax
  __m128i v5; // xmm1
  __int64 v6; // r8
  __int64 v8; // rdx
  __m128i v9; // [rsp+50h] [rbp-58h]
  __int64 v10; // [rsp+70h] [rbp-38h]
  _BYTE v11[48]; // [rsp+78h] [rbp-30h] BYREF
  int v12; // [rsp+B0h] [rbp+8h] BYREF
  __int16 v13; // [rsp+B4h] [rbp+Ch]
  int v14; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+18h] BYREF

  LOBYTE(v14) = a2;
  v3 = *(_DWORD *)Feature_AddFullScreenOptionalHandlingToPositioners__descriptor;
  if ( (*(_DWORD *)Feature_AddFullScreenOptionalHandlingToPositioners__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v15);
    LOWORD(v3) = v15;
  }
  v13 = 3;
  v12 = 0;
  v14 = 3;
  v4 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v11, a1 + 2, 2LL, 0);
  v5 = *v4;
  v9 = *v4;
  v10 = v4[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v4) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      10094528,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
    v5 = v9;
  }
  v6 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  if ( (_DWORD)v6 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x9A07C0,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 8)),
      v6);
  }
  if ( !(_DWORD)v10 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v3 & 0x400) != 0 )
  {
    v8 = 2LL;
    if ( (v3 & 0x800) != 0 )
    {
      v8 = 2147483650LL;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x9A07C0, v8, 0LL);
  }
  if ( !(_DWORD)v10 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v6) = 3;
      g_wil_details_realtimeFeatureUsageHook(10094528LL, 2LL, v6);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(10094528LL, &v12, 0LL, 1LL, &v14, 0LL, 0, 1LL);
    }
  }
  return 1;
}
