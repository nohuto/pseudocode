/*
 * XREFs of ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z
 * Callers:
 *     ?WilApiImpl_GetFeatureVariant@details@wil@@YAIIW4FEATURE_CHANGE_TIME@@PEAIPEAH2@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     wil_RtlStagingConfig_QueryFeatureState
 */

bool __fastcall wil::details::IsFeatureConfigured(__int64 a1, unsigned int a2, unsigned __int8 a3, int a4, _DWORD *a5)
{
  int v5; // esi
  volatile __int32 *v7; // rdi
  int v10; // ebx
  int v11; // eax
  int v12; // edx
  bool v13; // si
  char v14; // cl
  int v15; // [rsp+58h] [rbp+20h] BYREF

  v5 = a3;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  if ( a4 )
  {
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  }
  if ( (*v7 & 3) == 2 )
  {
    return 0;
  }
  if ( (*v7 & 2) != 0 )
  {
    *a5 = 1;
    return (unsigned int)wil_RtlStagingConfig_QueryFeatureState(a1, a2, a3, 0LL) != 0;
  }
  else
  {
    v10 = dword_180724444;
    if ( !dword_180724444 )
    {
      v10 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((RTL_SRWLOCK *)&wil::details::g_enabledStateManager);
    }
    v15 = 0;
    *a5 = 1;
    v11 = wil_RtlStagingConfig_QueryFeatureState(a1, a2, v5, &v15);
    v12 = v15;
    v13 = v11 != 0;
    v14 = _InterlockedExchange(v7, (v15 != 0) + 6);
    if ( !v12 && (v14 & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(v7, 0, v10);
    }
    return v13;
  }
}
