/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x140060E6C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x140062140 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140062BCC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@QEAA_NXZ @ 0x140062C30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogon_ea_140062C30.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x14002B460 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x14003A400 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1400615E4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HangDetectionOnLogonUIC.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // r12d
  __int64 v6; // rcx
  signed __int32 v7; // edx
  int v8; // esi
  int v9; // ebp
  int v10; // r14d
  int v11; // r15d
  signed __int32 v12; // eax
  int v13; // ecx
  bool v14; // zf
  unsigned int v15; // edx
  int v16; // r8d
  signed __int32 v17; // ett
  wil::details *v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v19 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_HangDetectionOnLogonUICallouts2__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_HangDetectionOnLogonUICallouts2__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v19) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_HangDetectionOnLogonUICallouts2>::GetCurrentFeatureEnabledState(
      v6,
      &v20,
      &v19);
    v7 = *(_DWORD *)a2;
    v8 = v20 & 0x180;
    v9 = v20 & 0x40;
    v10 = v20 & 1;
    v11 = v20 & 0x800;
    v12 = *(_DWORD *)a2;
    v13 = v20 & 0x400;
    do
    {
      v14 = (_DWORD)v19 == 0;
      *(_DWORD *)a2 = v7;
      v15 = v12;
      if ( !v14 && (v12 & 2) == 0 )
      {
        v15 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | v12 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v15;
      }
      v16 = v12 & 4;
      if ( (v12 & 4) == 0 )
      {
        v15 = v13 | v15 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v15;
      }
      v17 = v12;
      v12 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_HangDetectionOnLogonUICallouts2__descriptor,
              v15,
              v12);
      v7 = v12;
    }
    while ( v17 != v12 );
    if ( !v16 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_HangDetectionOnLogonUICallouts2__descriptor,
        3,
        v5);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
