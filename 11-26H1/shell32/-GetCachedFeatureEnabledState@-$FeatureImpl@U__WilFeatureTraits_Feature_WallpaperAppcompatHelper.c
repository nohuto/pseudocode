/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023E08C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802124E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetw.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ @ 0x1802148D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeve.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18050B9C8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHe_ea_18050B9C8.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805067A8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelpe.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // r12d
  __int64 v5; // rcx
  signed __int32 v6; // eax
  int v7; // esi
  int v8; // ebp
  int v9; // r14d
  int v10; // r15d
  int v11; // ecx
  signed __int32 v12; // edx
  bool v13; // zf
  int v14; // r8d
  signed __int32 v15; // ett
  __int64 v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v18 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetCurrentFeatureEnabledState(
      v5,
      &v17,
      &v18);
    v6 = *(_DWORD *)a2;
    v7 = v17 & 0x180;
    v8 = v17 & 0x40;
    v9 = v17 & 1;
    v10 = v17 & 0x800;
    v11 = v17 & 0x400;
    do
    {
      v12 = v6 | 0x40000;
      v13 = v18 == 0;
      *(_DWORD *)a2 = v6 | 0x40000;
      if ( !v13 && (v6 & 2) == 0 )
      {
        v12 = v10 | v9 & 0xFFFFF7FF | v8 & 0xFFFFF7FE | v7 & 0xFFFFF7BE | v6 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v12;
      }
      v14 = v6 & 4;
      if ( (v6 & 4) == 0 )
      {
        v12 = v11 | v12 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v12;
      }
      v15 = v6;
      v6 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor,
             v12,
             v6);
    }
    while ( v15 != v6 );
    if ( !v14 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor,
        3,
        v4);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v10 | v9 & 0xFFFFF7FF | v8 & 0xFFFFF7FE | v7 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
