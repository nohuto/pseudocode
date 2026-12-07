/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // r12d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 v8; // edx
  int v9; // esi
  int v10; // ebp
  int v11; // r14d
  int v12; // r15d
  signed __int32 v13; // eax
  int v14; // ecx
  bool v15; // zf
  unsigned int v16; // edx
  int v17; // r8d
  signed __int32 v18; // ett
  wil::details *v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v20 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_WinlogonExtendedLogonUITerminate__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_WinlogonExtendedLogonUITerminate__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v20) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonExtendedLogonUITerminate>::GetCurrentFeatureEnabledState(
      v6,
      &v21,
      (__int64)&v20,
      v7);
    v8 = *(_DWORD *)a2;
    v9 = v21 & 0x180;
    v10 = v21 & 0x40;
    v11 = v21 & 1;
    v12 = v21 & 0x800;
    v13 = *(_DWORD *)a2;
    v14 = v21 & 0x400;
    do
    {
      v15 = (_DWORD)v20 == 0;
      *(_DWORD *)a2 = v8;
      v16 = v13;
      if ( !v15 && (v13 & 2) == 0 )
      {
        v16 = v12 | v11 & 0xFFFFF7FF | v10 & 0xFFFFF7FE | v9 & 0xFFFFF7BE | v13 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v16;
      }
      v17 = v13 & 4;
      if ( (v13 & 4) == 0 )
      {
        v16 = v14 | v16 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v16;
      }
      v18 = v13;
      v13 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_WinlogonExtendedLogonUITerminate__descriptor,
              v16,
              v13);
      v8 = v13;
    }
    while ( v18 != v13 );
    if ( !v17 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_WinlogonExtendedLogonUITerminate__descriptor,
        3,
        v5);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v12 | v11 & 0xFFFFF7FF | v10 & 0xFFFFF7FE | v9 & 0xFFFFF7BE | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
