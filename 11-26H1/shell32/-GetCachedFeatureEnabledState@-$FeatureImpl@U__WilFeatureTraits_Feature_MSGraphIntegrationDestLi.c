/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804E2B54
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804E3FC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // ebp
  int *v5; // r9
  unsigned int FeatureEnabledState; // eax
  int v7; // edi
  unsigned int v8; // r8d
  int v9; // eax
  int v10; // edi
  signed __int32 v11; // r8d
  int v12; // edx
  bool v13; // zf
  int v14; // eax
  int v15; // r9d
  signed __int32 v16; // ecx
  signed __int32 v17; // eax
  enum FEATURE_CHANGE_TIME v19; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v19 = FEATURE_CHANGE_TIME_READ;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x2008F50,
                                          0LL,
                                          (__int64)&v19,
                                          v5);
    v7 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                       ? 0x10
                                                                                       : 0)) << 7);
    v8 = FeatureEnabledState & 0xFFFFFF3F;
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v9 = 0;
      if ( v8 == 2 )
        v9 = 64;
    }
    else
    {
      v9 = 64;
    }
    v10 = v9 | v7;
    if ( !v4 )
      v19 = FEATURE_CHANGE_TIME_READ;
    v11 = *(_DWORD *)a2;
    do
    {
      v12 = v11 | 0x40000;
      v13 = v19 == FEATURE_CHANGE_TIME_READ;
      *(_DWORD *)a2 = v11 | 0x40000;
      if ( !v13 && (v11 & 2) == 0 )
      {
        v14 = (v11 | 0x40000) ^ ((unsigned __int16)v11 ^ (unsigned __int16)v10) & 0x180;
        v12 = (v14 ^ (v10 ^ v14) & 0x40 | 1) ^ (((unsigned __int16)(v14 ^ (v10 ^ v14) & 0x40) | 1) ^ (unsigned __int16)v10) & 0x800 | 2;
        *(_DWORD *)a2 = v12;
      }
      v15 = v11 & 4;
      if ( (v11 & 4) != 0 )
      {
        v16 = v12;
      }
      else
      {
        v16 = v12 ^ (v12 ^ v10) & 0x400 | 4;
        *(_DWORD *)a2 = v16;
      }
      v17 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor,
              v16,
              v11);
      v13 = v11 == v17;
      v11 = v17;
    }
    while ( !v13 );
    if ( !v15 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor,
        0,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v10 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v10 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v10 ^ *(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
