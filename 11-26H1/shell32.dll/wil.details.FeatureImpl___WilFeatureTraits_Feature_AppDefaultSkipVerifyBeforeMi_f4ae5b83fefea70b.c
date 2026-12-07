/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // r12d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 v8; // eax
  int v9; // esi
  int v10; // ebp
  int v11; // r14d
  int v12; // r15d
  int v13; // ecx
  signed __int32 v14; // edx
  bool v15; // zf
  int v16; // r8d
  signed __int32 v17; // ett
  wil::details *v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v19 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_AppDefaultSkipVerifyBeforeMigration__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_AppDefaultSkipVerifyBeforeMigration__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v19) = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetCurrentFeatureEnabledState(
      v6,
      &v20,
      (__int64)&v19,
      v7);
    v8 = *(_DWORD *)a2;
    v9 = v20 & 0x180;
    v10 = v20 & 0x40;
    v11 = v20 & 1;
    v12 = v20 & 0x800;
    v13 = v20 & 0x400;
    do
    {
      v14 = v8 | 0x40000;
      v15 = (_DWORD)v19 == 0;
      *(_DWORD *)a2 = v8 | 0x40000;
      if ( !v15 && (v8 & 2) == 0 )
      {
        v14 = v12 | v11 & 0xFFFFF7FF | v10 & 0xFFFFF7FE | v9 & 0xFFFFF7BE | v8 & 0xFFFBF63E | 0x40000 | 2;
        *(_DWORD *)a2 = v14;
      }
      v16 = v8 & 4;
      if ( (v8 & 4) == 0 )
      {
        v14 = v13 | v14 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v14;
      }
      v17 = v8;
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_AppDefaultSkipVerifyBeforeMigration__descriptor,
             v14,
             v8);
    }
    while ( v17 != v8 );
    if ( !v16 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_AppDefaultSkipVerifyBeforeMigration__descriptor,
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
