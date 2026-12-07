/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HideGlassSheetImmediatelyOnArrangementEnd>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  int *v6; // r9
  unsigned int FeatureEnabledState; // eax
  unsigned int v8; // r8d
  int v9; // edi
  int v10; // eax
  int v11; // edi
  signed __int32 v12; // r8d
  signed __int32 v13; // ecx
  int v14; // ecx
  bool v15; // zf
  signed __int32 v16; // edx
  int v17; // ecx
  signed __int32 v18; // eax
  wil::details *v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v20) = 0;
    v5 = v4;
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x2C74EF5,
                                          0LL,
                                          (__int64)&v20,
                                          v6);
    v8 = FeatureEnabledState & 0xFFFFFF3F;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                      ? 0x10
                                                                                      : 0)) << 7);
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( v8 == 2 )
      {
        v10 = 64;
      }
    }
    else
    {
      v10 = 64;
    }
    v11 = v10 | v9;
    if ( !v5 )
    {
      LODWORD(v20) = 0;
    }
    v12 = *(_DWORD *)a2;
    v13 = *(_DWORD *)a2;
    while ( 1 )
    {
      v14 = v13 | 0x40000;
      v15 = (_DWORD)v20 == 0;
      v16 = v14;
      *(_DWORD *)a2 = v14;
      if ( !v15 && (v14 & 2) == 0 )
      {
        v17 = v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x180 ^ (v11 ^ v14 ^ ((unsigned __int16)v14 ^ (unsigned __int16)v11) & 0x180) & 0x40 | 1;
        v16 = v17 ^ ((unsigned __int16)v11 ^ (unsigned __int16)v17) & 0x800 | 2;
        *(_DWORD *)a2 = v16;
      }
      if ( (v12 & 4) == 0 )
      {
        v16 = (v16 ^ v11) & 0x400 ^ v16 | 4;
        *(_DWORD *)a2 = v16;
      }
      v18 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor,
              v16,
              v12);
      v13 = v18;
      if ( v12 == v18 )
      {
        break;
      }
      v12 = v18;
    }
    if ( (v12 & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_HideGlassSheetImmediatelyOnArrangementEnd__descriptor,
        0,
        v5);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v11 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v11 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v11 ^ *(_WORD *)a2 ^ ((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
    }
  }
  return a2;
}
