/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // r12d
  __int64 v5; // rcx
  int *v6; // r9
  signed __int32 v7; // eax
  int v8; // esi
  int v9; // ebp
  int v10; // r14d
  int v11; // r15d
  int v12; // ecx
  signed __int32 v13; // edx
  bool v14; // zf
  int v15; // r8d
  signed __int32 v16; // ett
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  int v19; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v19 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization>::GetCurrentFeatureEnabledState(
      v5,
      &v18,
      (__int64)&v19,
      v6);
    v7 = *(_DWORD *)a2;
    v8 = v18 & 0x180;
    v9 = v18 & 0x40;
    v10 = v18 & 1;
    v11 = v18 & 0x800;
    v12 = v18 & 0x400;
    do
    {
      v13 = v7 | 0x40000;
      v14 = v19 == 0;
      *(_DWORD *)a2 = v7 | 0x40000;
      if ( !v14 && (v7 & 2) == 0 )
      {
        v13 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | v7 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v13;
      }
      v15 = v7 & 4;
      if ( (v7 & 4) == 0 )
      {
        v13 = v12 | v13 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v13;
      }
      v16 = v7;
      v7 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor,
             v13,
             v7);
    }
    while ( v16 != v7 );
    if ( !v15 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_WallpaperAppcompatHelper_DontLeverageNetworkForUACVirtualization__descriptor,
        3,
        v4);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v11 | v10 & 0xFFFFF7FF | v9 & 0xFFFFF7FE | v8 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
