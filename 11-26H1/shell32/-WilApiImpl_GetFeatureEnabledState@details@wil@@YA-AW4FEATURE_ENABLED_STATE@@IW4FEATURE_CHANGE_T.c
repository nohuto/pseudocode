/*
 * XREFs of ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18001C3B0
 * Callers:
 *     <none>
 * Callees:
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x18001C4E0 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     ?EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ @ 0x18001D440 (-EnsureSubscribedToFeatureConfigurationChangesImpl@EnabledStateManager@details@wil@@AEAAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 */

__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, _DWORD *a3, int *a4)
{
  unsigned int v5; // r14d
  unsigned int v6; // ebp
  __int64 v7; // r8
  volatile __int32 *v8; // rsi
  unsigned int v9; // ebx
  bool v10; // zf
  unsigned int v12; // edi
  int v13; // eax
  int v14; // edx
  int v15; // ebp
  char v16; // cl
  int v17; // [rsp+20h] [rbp-48h] BYREF
  __int128 v18; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]

  v5 = (unsigned int)this;
  if ( (a2 & 0xFFFFFF7F) - 2 > 1 )
  {
    v6 = 0;
    v7 = 0LL;
  }
  else
  {
    v6 = 1;
    v7 = 1LL;
  }
  v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v9 = 0;
  v19 = 0LL;
  if ( (a2 & 0x80) != 0 )
    v8 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  v18 = 0LL;
  if ( (*v8 & 3) != 2 )
  {
    if ( (*v8 & 2) != 0 )
    {
      *a3 = 1;
      v10 = (unsigned int)wil_RtlStagingConfig_QueryFeatureState(&v18, (unsigned int)this, v7, 0LL) == 0;
    }
    else
    {
      v12 = dword_180724444;
      if ( !dword_180724444 )
        v12 = wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl((wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager);
      v17 = 0;
      *a3 = 1;
      v13 = wil_RtlStagingConfig_QueryFeatureState(&v18, v5, v6, &v17);
      v14 = v17;
      v15 = v13;
      v16 = _InterlockedExchange(v8, (v17 != 0) + 6);
      if ( !v14 && (v16 & 4) == 0 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(v8, 0LL, v12);
      v10 = v15 == 0;
    }
    if ( !v10 )
      v9 = v18;
  }
  if ( (_DWORD)v19 )
    v9 |= 0x80u;
  if ( HIDWORD(v19) )
    v9 |= 0x40u;
  return v9;
}
