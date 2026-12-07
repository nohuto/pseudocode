/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 v8; // edx
  signed __int32 v9; // eax
  __int16 v10; // bx
  int v11; // eax
  bool v12; // zf
  unsigned int v13; // ecx
  wil::details *v15; // [rsp+40h] [rbp+8h] BYREF
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v15) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix>::GetCurrentFeatureEnabledState(
      v6,
      &v16,
      (__int64)&v15,
      v7);
    v8 = *(_DWORD *)a2;
    v9 = *(_DWORD *)a2;
    v10 = v16;
    while ( 1 )
    {
      v11 = v9 | 0x40000;
      v12 = (_DWORD)v15 == 0;
      v13 = v11;
      *(_DWORD *)a2 = v11;
      if ( !v12 && (v11 & 2) == 0 )
      {
        v13 = v10 & 0x9C1 | v11 & 0xFFFFF63E | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (v8 & 4) == 0 )
      {
        v13 = v10 & 0x400 | v13 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v13;
      }
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix__descriptor,
             v13,
             v8);
      if ( v8 == v9 )
      {
        break;
      }
      v8 = v9;
    }
    if ( (v8 & 4) == 0 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_W365Switch_Engineering_Improvements_VDAnimationWallpaperJumpBugFix__descriptor,
        3,
        v5);
    }
    if ( (*(_DWORD *)a2 & 2) == 0 )
    {
      *(_DWORD *)a2 = v10 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
    }
  }
  return a2;
}
