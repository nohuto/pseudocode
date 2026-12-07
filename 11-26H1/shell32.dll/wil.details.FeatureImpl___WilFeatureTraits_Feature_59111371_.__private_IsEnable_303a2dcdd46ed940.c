/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     __security_check_cookie
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled(wil::details *a1)
{
  signed __int32 v1; // ebx
  int v2; // ebp
  __int64 v3; // rcx
  int *v4; // r9
  signed __int32 v5; // edx
  int v6; // esi
  signed __int32 v7; // eax
  char v8; // bl
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rtt
  __int64 v13; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF

  v1 = *(_DWORD *)Feature_59111371__descriptor;
  if ( (*(_BYTE *)Feature_59111371__descriptor & 6) != 6 )
  {
    v14 = 0;
    v2 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCurrentFeatureEnabledState(
      v3,
      &v13,
      (__int64)&v14,
      v4);
    v5 = v1;
    v6 = v13 & 0x9C1;
    a1 = (wil::details *)(v13 & 0x400);
    while ( 1 )
    {
      v1 = v5 | 0x40000;
      if ( v14 && (v5 & 2) == 0 )
      {
        v1 = v6 | v5 & 0xFFFBF63E | 0x40000 | 2;
      }
      if ( (v5 & 4) == 0 )
      {
        v1 = (unsigned int)a1 | v1 & 0xFFFFFBFF | 4;
      }
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_59111371__descriptor, v1, v5);
      if ( v5 == v7 )
      {
        break;
      }
      v5 = v7;
    }
    if ( (v5 & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_59111371__descriptor,
        3,
        v2);
    }
    if ( (v1 & 2) == 0 )
    {
      LOBYTE(v1) = v1 & 0x3E | v6;
    }
  }
  v8 = v1 & 1;
  if ( (*(_DWORD *)Feature_59111371__descriptor & 4) == 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(a1, &v13);
  }
  v9 = __rdtsc();
  v10 = 0LL;
  do
  {
    if ( v9 <= v10 )
    {
      break;
    }
    v11 = v10;
    v10 = _InterlockedCompareExchange64(&Feature_59111371__private_lastUsedTickCount, v9, v10);
  }
  while ( v11 != v10 );
  return v8;
}
