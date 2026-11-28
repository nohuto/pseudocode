/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAA_NXZ @ 0x180242E98
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18010CA34 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x18010CDF0 (-OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18011D898 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18011E448 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18014C194 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x180180AE4 (-_ConnectToView@CProperTreeHost@@AEAAJH@Z.c)
 *     ?UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z @ 0x180241C04 (-UpdateShellItemAppContext@CProperTreeHost@@CAJPEAUIShellItem@@@Z.c)
 *     ?OnDestroy@CProperTreeHost@@UEAAXXZ @ 0x1803B24B0 (-OnDestroy@CProperTreeHost@@UEAAXXZ.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803B9770 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180225270 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@QEAAX_NW4Reportin.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803B13B8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_60998121@@@details@wil@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  char v7; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::GetCachedFeatureEnabledState(a1, &v7);
  v2 = v7 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60998121>::ReportUsage(a1, v7 & 1, 3u);
  v3 = __rdtsc();
  v4 = 0LL;
  do
  {
    if ( v3 <= v4 )
      break;
    v5 = v4;
    v4 = _InterlockedCompareExchange64(&Feature_60998121__private_lastUsedTickCount, v3, v4);
  }
  while ( v5 != v4 );
  return v2;
}
