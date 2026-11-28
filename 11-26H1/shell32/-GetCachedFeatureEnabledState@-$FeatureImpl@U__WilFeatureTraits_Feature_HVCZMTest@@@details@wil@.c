/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180591230
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801579A8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HVCZMTest@@@details@wil@@QEAAX_NW4Reporti.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_HVCZMTest>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  int *v6; // r9
  unsigned int FeatureEnabledState; // eax
  int v8; // edi
  unsigned int v9; // r8d
  int v10; // eax
  signed __int32 v11; // r8d
  int v12; // edi
  int v13; // edx
  bool v14; // zf
  int v15; // eax
  int v16; // r9d
  signed __int32 v17; // ecx
  signed __int32 v18; // eax
  wil::details *v20; // [rsp+40h] [rbp+8h] BYREF

  v20 = a1;
  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_HVCZMTest__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_HVCZMTest__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    LODWORD(v20) = 0;
    v5 = v4;
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x1DD10FF,
                                          3LL,
                                          (__int64)&v20,
                                          v6);
    v8 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                       ? 0x10
                                                                                       : 0)) << 7);
    v9 = FeatureEnabledState & 0xFFFFFF3F;
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( v9 == 2 )
        v10 = 64;
    }
    else
    {
      v10 = 64;
    }
    v11 = *(_DWORD *)a2;
    v12 = v10 | v8;
    do
    {
      v13 = v11 | 0x40000;
      v14 = (_DWORD)v20 == 0;
      *(_DWORD *)a2 = v11 | 0x40000;
      if ( !v14 && (v11 & 2) == 0 )
      {
        v15 = (v11 | 0x40000) ^ ((unsigned __int16)v11 ^ (unsigned __int16)v12) & 0x180;
        v13 = (v15 ^ (v12 ^ v15) & 0x40 | 1) ^ (((unsigned __int16)(v15 ^ (v12 ^ v15) & 0x40) | 1) ^ (unsigned __int16)v12) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      v16 = v11 & 4;
      if ( (v11 & 4) != 0 )
      {
        v17 = v13;
      }
      else
      {
        v17 = v13 ^ (v13 ^ v12) & 0x400 | 4;
        *(_DWORD *)a2 = v17;
      }
      v18 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_HVCZMTest__descriptor, v17, v11);
      v14 = v11 == v18;
      v11 = v18;
    }
    while ( !v14 );
    if ( !v16 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_HVCZMTest__descriptor,
        3,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v12 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v12 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v12 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v12 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v12 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v12 ^ *(_WORD *)a2 ^ ((unsigned __int16)v12 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
