/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v5; // eax
  int v6; // ebp
  __int64 v7; // rcx
  int *v8; // r9
  signed __int32 v9; // edx
  signed __int32 v10; // eax
  __int16 v11; // bx
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // ecx
  wil::details *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v5 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v15) = 0;
    v6 = v5;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCurrentFeatureEnabledState(
      v7,
      &v16,
      (__int64)&v15,
      v8);
    if ( !v6 )
    {
      LODWORD(v15) = 0;
    }
    v9 = *(_DWORD *)a2;
    v10 = *(_DWORD *)a2;
    v11 = v16;
    while ( 1 )
    {
      v12 = v10 | 0x40000;
      v13 = (_DWORD)v15 == 0;
      v14 = v12;
      *(_DWORD *)a2 = v12;
      if ( !v13 && (v12 & 2) == 0 )
      {
        v14 = v11 & 0x9C1 | v12 & 0xFFFFF63E | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (v9 & 4) == 0 )
      {
        v14 = v11 & 0x400 | v14 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v14;
      }
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor, v14, v9);
      if ( v9 == v10 )
      {
        break;
      }
      v9 = v10;
    }
    if ( (v9 & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor,
        0,
        v6);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v11 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
