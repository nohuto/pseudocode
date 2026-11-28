/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z @ 0x18000DCA0
 * Callers:
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z @ 0x180113A20 (-WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z.c)
 * Callees:
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x18000B6D0 (-SubscribeFeatureStateCacheToConfigurationChanges@EnabledStateManager@details@wil@@QEAAXPEATwil_.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18000D01C (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     wil_details_RtlQueryFeatureConfiguration @ 0x1800D51A4 (wil_details_RtlQueryFeatureConfiguration.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

char __fastcall wil::details::IsFeatureConfigured(__int64 a1, unsigned int a2, unsigned __int8 a3, int a4, _DWORD *a5)
{
  int v5; // ebx
  int v6; // r12d
  volatile __int32 *v7; // r14
  wil::details *v10; // rcx
  int v12; // eax
  unsigned int v13; // ecx
  char v14; // r15
  int v15; // eax
  unsigned int v16; // ecx
  int v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]

  v5 = 0;
  v6 = a3;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( a4 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v10 = (wil::details *)*(unsigned int *)v7;
  if ( (*v7 & 3) == 2 )
    return 0;
  if ( ((unsigned __int8)v10 & 2) != 0 )
  {
    v18 = 0LL;
    v19 = 0LL;
    *a5 = 1;
    v20 = 0;
    v12 = wil_details_RtlQueryFeatureConfiguration(a2, a3 ^ 1u, &v18, &v19);
    if ( v12 )
    {
      if ( v12 != 279 )
        return v5;
      *(_DWORD *)(a1 + 16) = (HIDWORD(v19) >> 7) & 1;
    }
    else
    {
      v13 = HIDWORD(v19);
      *(_DWORD *)a1 = (HIDWORD(v19) >> 4) & 3;
      *(_BYTE *)(a1 + 4) = BYTE1(v13) & 0x3F;
      *(_DWORD *)(a1 + 12) = v20;
      *(_DWORD *)(a1 + 8) = (unsigned __int16)v13 >> 14;
      *(_DWORD *)(a1 + 20) = (v13 >> 6) & 1;
      *(_DWORD *)(a1 + 16) = (v13 >> 7) & 1;
    }
    LOBYTE(v5) = 1;
    return v5;
  }
  v17 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(v10);
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0;
  *a5 = 1;
  v14 = 0;
  v15 = wil_details_RtlQueryFeatureConfiguration(a2, v6 ^ 1u, &v18, &v19);
  if ( !v15 )
  {
    v16 = HIDWORD(v19);
    *(_DWORD *)a1 = (HIDWORD(v19) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = BYTE1(v16) & 0x3F;
    *(_DWORD *)(a1 + 12) = v20;
    *(_DWORD *)(a1 + 8) = (unsigned __int16)v16 >> 14;
    *(_DWORD *)(a1 + 20) = (v16 >> 6) & 1;
    *(_DWORD *)(a1 + 16) = (v16 >> 7) & 1;
LABEL_16:
    v14 = 1;
    goto LABEL_13;
  }
  if ( v15 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (HIDWORD(v19) >> 7) & 1;
    goto LABEL_16;
  }
LABEL_13:
  LOBYTE(v5) = v15 != -2147483614;
  LOBYTE(v5) = _InterlockedExchange(v7, v5 + 6);
  if ( v15 == -2147483614 && (v5 & 4) == 0 )
    wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
      &wil::details::g_enabledStateManager,
      v7,
      0,
      v17);
  return v14;
}
