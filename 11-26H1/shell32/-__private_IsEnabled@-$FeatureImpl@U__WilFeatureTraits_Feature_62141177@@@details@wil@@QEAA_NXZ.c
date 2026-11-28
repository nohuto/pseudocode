/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAA_NXZ @ 0x180355C98
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x180222ADC (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z @ 0x180280880 (-ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1802A7464 (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1802A7974 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 *     ?FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180351360 (-FoundItem@CAutoPlayParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180351410 (-FoundItem@CProximityParams@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x180351D54 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180352B0C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_FoundContent@CAutoPlayParams@@AEAAXK@Z @ 0x180354BBC (-_FoundContent@CAutoPlayParams@@AEAAXK@Z.c)
 *     ?_SniffPath@CProximityParams@@AEAAJPEBG@Z @ 0x180355980 (-_SniffPath@CProximityParams@@AEAAJPEBG@Z.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180356D00 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?InitializeLegacy@CAutoplayHandler@@UEAAJK@Z @ 0x180422B00 (-InitializeLegacy@CAutoplayHandler@@UEAAJK@Z.c)
 *     ?IsDuplicateImmersive@CAutoplayHandler@@UEAAJPEAUIAutoplayHandler@@PEAH@Z @ 0x180422EB0 (-IsDuplicateImmersive@CAutoplayHandler@@UEAAJPEAUIAutoplayHandler@@PEAH@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180351528 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803540C0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_62141177@@@details@wil@@QEAAX_NW4Reportin.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::__private_IsEnabled(wil::details *a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62141177>::ReportUsage((volatile signed __int32 *)a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_62141177__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
