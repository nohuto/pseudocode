/*
 * XREFs of ?Cleanup@VirtualDesktopSwitchAnimator@@UEAAXXZ
 * Callers:
 *     ?SwitchDesktop2@VirtualDesktopSwitchAnimator@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchDirection@@PEAUISwitchThumbnailDeviceManager@@PEAUIImmersiveSettingsCache@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$open_and_watch_errors@V?$tip_test@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?A_PXZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_VDSlideAnimationPerfTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 */

void __fastcall VirtualDesktopSwitchAnimator::Cleanup(VirtualDesktopSwitchAnimator *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbp
  void *v7; // rdx
  volatile signed __int32 *v8; // rdx
  _BYTE v9[56]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
    && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v2) )
  {
    wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
      v3,
      (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v4, L"Cleanup_AnimationEnd");
  }
  if ( *((_BYTE *)this + 168) )
  {
    v5 = *((_QWORD *)this + 17);
    v6 = v5 + 8LL * *((_QWORD *)this + 18);
    while ( v5 != v6 )
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v5 + 8LL));
      v5 += 8LL;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>>::RemoveAll((__int64)this + 136);
    wil::details::SetEvent(*((wil::details **)this + 25), v7);
    tip2::open_and_watch_errors<tip2::tip_test<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>>(
      (struct wil::details::IFailureCallback *)v9,
      v8);
    if ( tip2::details::shared_data<1,0,0>::is_running(v10 + 8) )
    {
      tip2::details::shared_data<1,0,0>::complete_without_lock(v10 + 8);
    }
    tip2::test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>::~test_watcher<tip2::details::merged_data<_tip_VDSlideAnimationPerfTest,_tip_VDSlideAnimationPerfTest>>((__int64)v9);
    *((_BYTE *)this + 168) = 0;
  }
}
