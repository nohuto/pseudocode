/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CadBugs@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CadBugs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CadBugs>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, wil::details **); // rax
  int v6; // ecx
  int v7; // ebx
  int v8; // ebx
  signed __int32 v9; // r8d
  signed __int32 v10; // ecx
  int v11; // ecx
  bool v12; // zf
  signed __int32 v13; // edx
  int v14; // ecx
  signed __int32 v15; // eax
  int v17; // eax
  wil::details *v18; // [rsp+40h] [rbp+8h] BYREF

  v18 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_CadBugs__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_CadBugs__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v18) = 0;
    v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, __int64, wil::details **))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(49822849LL, 3LL, &v18);
    }
    else
    {
      v6 = 0;
    }
    v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v17 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
      {
        v17 = 64;
      }
      v8 = v17 | v7;
    }
    else
    {
      v8 = v7 | 0x40;
    }
    v9 = *(_DWORD *)a2;
    v10 = *(_DWORD *)a2;
    while ( 1 )
    {
      v11 = v10 | 0x40000;
      v12 = (_DWORD)v18 == 0;
      v13 = v11;
      *(_DWORD *)a2 = v11;
      if ( !v12 && (v11 & 2) == 0 )
      {
        v14 = v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v8) & 0x180 ^ (v8 ^ v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v8) & 0x180) & 0x40 | 1;
        v13 = v14 ^ ((unsigned __int16)v8 ^ (unsigned __int16)v14) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (v9 & 4) == 0 )
      {
        v13 = ((unsigned __int16)v8 ^ (unsigned __int16)v13) & 0x400 ^ v13 | 4;
        *(_DWORD *)a2 = v13;
      }
      v15 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_CadBugs__descriptor, v13, v9);
      v10 = v15;
      if ( v9 == v15 )
      {
        break;
      }
      v9 = v15;
    }
    if ( (v9 & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_CadBugs__descriptor,
        3,
        v4);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v8 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v8 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v8 ^ *(_WORD *)a2 ^ ((unsigned __int16)v8 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
