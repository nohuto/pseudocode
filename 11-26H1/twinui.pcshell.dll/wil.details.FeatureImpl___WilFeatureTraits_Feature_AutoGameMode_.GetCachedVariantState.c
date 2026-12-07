/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QEAA?AW4Variant_AutoGameMode@@W4VariantReportingKind@3@_N@Z
 *     ?IsGameModeGame@BroadcastDVRComponent@@AEAA_NPEAUGameConfigInfo@@PEAW4GameModeReason@@@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGameMode@@@details@wil@@QEAAX_NW4Variant_AutoGameMode@@W4VariantReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoGameMode>::GetCachedVariantState(
        wil::details *a1,
        __int64 a2)
{
  __int64 v3; // rax
  int v4; // esi
  int FeatureVariant; // eax
  int v6; // r8d
  int v7; // r9d
  unsigned int v8; // eax
  FEATURE_CHANGE_TIME v9; // r10d
  signed __int64 v10; // rax
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // r8d
  signed __int64 v14; // rtt
  wil::details *v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF
  FEATURE_CHANGE_TIME v18; // [rsp+60h] [rbp+18h] BYREF

  v16 = a1;
  v3 = *(_QWORD *)Feature_AutoGameMode__descriptor;
  *(_QWORD *)a2 = *(_QWORD *)Feature_AutoGameMode__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    LODWORD(v16) = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v18 = FEATURE_CHANGE_TIME_READ;
    FeatureVariant = wil::details::WilApi_GetFeatureVariant(
                       (wil::details *)0xA8161E,
                       0LL,
                       (__int64)&v18,
                       &v17,
                       (int *)&v16);
    v6 = FeatureVariant & 0x100;
    v7 = (v17 != 0 ? 0x400 : 0) | (16 * (FeatureVariant & 0x80));
    v8 = FeatureVariant & 0xFFFFFE7F;
    if ( v8 && (v7 ^= (v8 & 0x3F) << 12, v6) )
    {
      v9 = v18;
    }
    else
    {
      v9 = FEATURE_CHANGE_TIME_READ;
    }
    if ( !v4 )
    {
      LODWORD(v16) = 0;
    }
    v10 = *(_QWORD *)a2;
    do
    {
      v11 = v10;
      *(_QWORD *)a2 = v10;
      if ( (v10 & 8) == 0 )
      {
        v12 = (int)v16;
        *(_DWORD *)(a2 + 4) = v9;
        v11 = ((v12 != 0 ? 8 : 0) | (v10 ^ (v7 ^ v10) & 0x3F000) & 0xFFFFFFF7) ^ ((unsigned __int16)v7 ^ ((v12 != 0 ? 8 : 0) | ((unsigned __int16)v10 ^ ((unsigned __int16)v7 ^ (unsigned __int16)v10) & 0xF000) & 0xFFF7)) & 0x800;
        *(_DWORD *)a2 = v11;
      }
      v13 = ((unsigned int)v10 >> 2) & 1;
      if ( !v13 )
      {
        *(_DWORD *)a2 = v11 ^ (v11 ^ v7) & 0x400 | 4;
      }
      v14 = v10;
      v10 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)Feature_AutoGameMode__descriptor,
              *(_QWORD *)a2,
              v10);
    }
    while ( v14 != v10 );
    if ( !v13 )
    {
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (__int64)&wil::details::g_enabledStateManager,
        (volatile signed __int32 *)Feature_AutoGameMode__descriptor,
        0,
        v4);
    }
  }
  return a2;
}
