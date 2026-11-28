/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAA_NXZ @ 0x140053034
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140013710 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140015A10 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x1400160C4 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 *     ?RestoreNetworkConnections@CUser@@QEAAXK@Z @ 0x14003E77C (-RestoreNetworkConnections@CUser@@QEAAXK@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003EE30 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x14008F0BC (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140050A88 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@QEAAX_NW4Repor.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14008C790 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ShadowAdmin@@@details@wi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::__private_IsEnabled(__int64 a1)
{
  char v2; // di
  __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rtt
  char v8; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::GetCachedFeatureEnabledState(a1, &v8);
  v2 = v8 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShadowAdmin>::ReportUsage(a1, v8 & 1, v3);
  v4 = __rdtsc();
  v5 = 0LL;
  do
  {
    if ( v4 <= v5 )
      break;
    v6 = v5;
    v5 = _InterlockedCompareExchange64(&Feature_ShadowAdmin__private_lastUsedTickCount, v4, v5);
  }
  while ( v6 != v5 );
  return v2;
}
