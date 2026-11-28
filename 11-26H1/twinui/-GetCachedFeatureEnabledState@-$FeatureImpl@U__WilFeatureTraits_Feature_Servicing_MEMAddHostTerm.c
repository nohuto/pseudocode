/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180268EF0
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026BA50 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@@details.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@@details@wil@@QEAA_NXZ @ 0x180271580 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18000B6D0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802690F8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_MEMAddHostTer.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rcx
  signed __int32 v7; // edx
  signed __int32 v8; // eax
  __int16 v9; // bx
  int v10; // eax
  bool v11; // zf
  unsigned int v12; // ecx
  wil::details *v14; // [rsp+40h] [rbp+8h] BYREF
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF

  v14 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Servicing_MEMAddHostTermination__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Servicing_MEMAddHostTermination__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v14) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_MEMAddHostTermination>::GetCurrentFeatureEnabledState(
      v6,
      &v15,
      &v14);
    v7 = *(_DWORD *)a2;
    v8 = *(_DWORD *)a2;
    v9 = v15;
    while ( 1 )
    {
      v10 = v8 | 0x40000;
      v11 = (_DWORD)v14 == 0;
      v12 = v10;
      *(_DWORD *)a2 = v10;
      if ( !v11 && (v10 & 2) == 0 )
      {
        v12 = v9 & 0x9C1 | v10 & 0xFFFFF63E | 2;
        *(_DWORD *)a2 = v12;
      }
      if ( (v7 & 4) == 0 )
      {
        v12 = v9 & 0x400 | v12 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v12;
      }
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_Servicing_MEMAddHostTermination__descriptor,
             v12,
             v7);
      if ( v7 == v8 )
        break;
      v7 = v8;
    }
    if ( (v7 & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        &wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_Servicing_MEMAddHostTermination__descriptor,
        3,
        v5);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v9 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}
