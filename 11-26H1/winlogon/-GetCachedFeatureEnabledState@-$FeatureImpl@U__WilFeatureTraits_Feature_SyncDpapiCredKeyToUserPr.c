/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x14002B288
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x14002A6D8 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserPro.c)
 * Callees:
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x14002B3D4 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserP.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x14003A400 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x140059B8C (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCachedFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  signed __int32 v5; // edx
  int v6; // ebp
  int v7; // r14d
  int v8; // r15d
  int v9; // r12d
  signed __int32 v10; // eax
  int v11; // ecx
  bool v12; // zf
  unsigned int v13; // edx
  __int64 v14; // r8
  signed __int32 v15; // ett
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+58h] [rbp+10h] BYREF

  v17 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_SyncDpapiCredKeyToUserProfile__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = dword_1400E1814;
    if ( !dword_1400E1814 )
      v4 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
    LODWORD(v17) = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SyncDpapiCredKeyToUserProfile>::GetCurrentFeatureEnabledState(
      a1,
      &v18,
      &v17);
    if ( !v4 )
      LODWORD(v17) = 0;
    v5 = *(_DWORD *)a2;
    v6 = v18 & 0x180;
    v7 = v18 & 0x40;
    v8 = v18 & 1;
    v9 = v18 & 0x800;
    v10 = *(_DWORD *)a2;
    v11 = v18 & 0x400;
    do
    {
      v12 = (_DWORD)v17 == 0;
      *(_DWORD *)a2 = v5;
      v13 = v10;
      if ( !v12 && (v10 & 2) == 0 )
      {
        v13 = v9 | v8 & 0xFFFFF7FF | v7 & 0xFFFFF7FE | v6 & 0xFFFFF7BE | v10 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v13;
      }
      v14 = v10 & 4;
      if ( (v10 & 4) == 0 )
      {
        v13 = v11 | v13 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v13;
      }
      v15 = v10;
      v10 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_SyncDpapiCredKeyToUserProfile__descriptor,
              v13,
              v10);
      v5 = v10;
    }
    while ( v15 != v10 );
    if ( !(_DWORD)v14 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        Feature_SyncDpapiCredKeyToUserProfile__descriptor,
        v14,
        v4);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v9 | v8 & 0xFFFFF7FF | v7 & 0xFFFFF7FE | v6 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
