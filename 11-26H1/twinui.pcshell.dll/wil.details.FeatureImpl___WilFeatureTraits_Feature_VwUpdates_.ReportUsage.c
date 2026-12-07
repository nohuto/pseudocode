/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ??$AnimateOperation@PEAUIVirtualDesktop@@@VirtualDesktopSwitchAnimator@@AEAAJP8IVirtualDesktopManagerPrivate@@EAAJPEAUIVirtualDesktop@@@Z0W4VirtualDesktopSwitchDirection@@0@Z
 *     ??$AnimateOperation@PEAUIVirtualDesktop@@PEAU1@@VirtualDesktopSwitchAnimator@@AEAAJP8IVirtualDesktopManagerPrivate@@EAAJPEAUIVirtualDesktop@@0@Z0W4VirtualDesktopSwitchDirection@@00@Z
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z
 *     ?CurrentVirtualDesktopChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktop@@@Z
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z
 *     ?ShowAndAnimateCustomWallpapers@VirtualDesktopGestureWindow@@IEAA_NXZ
 *     ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z
 *     ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_details_MapReportingKind
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        char a3,
        ...)
{
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  int *v8; // rax
  __m128i v9; // xmm1
  __int64 v10; // r8
  __int64 v11; // rdx
  __m128i v12; // [rsp+50h] [rbp-78h]
  __int64 v13; // [rsp+70h] [rbp-58h]
  _BYTE v14[80]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v15; // [rsp+D0h] [rbp+8h] BYREF
  int v16; // [rsp+E0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+E8h] [rbp+20h] BYREF
  va_list va; // [rsp+E8h] [rbp+20h]
  va_list va1; // [rsp+F0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  LOBYTE(v16) = a3;
  v4 = a2;
  v5 = *(_DWORD *)Feature_VwUpdates__descriptor;
  if ( (*(_DWORD *)Feature_VwUpdates__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v15);
    LOWORD(v5) = v15;
  }
  LODWORD(v17) = 3;
  WORD2(v17) = 3;
  v16 = 3;
  v6 = v4;
  v7 = wil_details_MapReportingKind(3, v4);
  v8 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v14, a1 + 2, v7, 0);
  v9 = *(__m128i *)v8;
  v13 = *((_QWORD *)v8 + 2);
  v12 = *(__m128i *)v8;
  if ( g_wil_details_RecordSRUMFeatureUsage && (v7 - 100 <= 0x31 || !v7) )
  {
    g_wil_details_RecordSRUMFeatureUsage(27923788LL, v7, 1LL);
    v9 = v12;
  }
  if ( _mm_cvtsi128_si32(v9) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      27923788,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
    v9 = v12;
  }
  v10 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v9, 4));
  if ( (_DWORD)v10 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x1AA154C,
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
    v11 = v7;
    if ( (v5 & 0x800) != 0 )
    {
      LODWORD(v11) = v7 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1AA154C, v11, 0LL);
  }
  if ( !(_DWORD)v13 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v10) = 3;
      g_wil_details_realtimeFeatureUsageHook(27923788LL, v7, v10);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      g_wil_details_pfnFeatureLoggingHook(27923788LL, (__int64 *)va, 0LL, v6, &v16, 0LL, 0, 1LL);
    }
  }
}
