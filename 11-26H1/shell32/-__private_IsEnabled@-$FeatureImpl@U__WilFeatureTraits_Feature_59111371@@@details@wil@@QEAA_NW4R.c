/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801F86A4
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800E4140 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ @ 0x1804D3DF8 (-EnsureFileExplorerView@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023CECC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804D4664 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_59111371@@@details@wil@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::__private_IsEnabled(wil::details *a1)
{
  signed __int32 v1; // ebx
  int v2; // ebp
  __int64 v3; // rcx
  signed __int32 v4; // edx
  int v5; // esi
  signed __int32 v6; // eax
  char v7; // bl
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rtt
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+28h] [rbp-40h] BYREF

  v1 = *(_DWORD *)Feature_59111371__descriptor;
  if ( (*(_BYTE *)Feature_59111371__descriptor & 6) != 6 )
  {
    v13 = 0;
    v2 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCurrentFeatureEnabledState(v3, &v12, &v13);
    v4 = v1;
    v5 = v12 & 0x9C1;
    a1 = (wil::details *)(v12 & 0x400);
    while ( 1 )
    {
      v1 = v4 | 0x40000;
      if ( v13 && (v4 & 2) == 0 )
        v1 = v5 | v4 & 0xFFFBF63E | 0x40000 | 2;
      if ( (v4 & 4) == 0 )
        v1 = (unsigned int)a1 | v1 & 0xFFFFFBFF | 4;
      v6 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_59111371__descriptor, v1, v4);
      if ( v4 == v6 )
        break;
      v4 = v6;
    }
    if ( (v4 & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_59111371__descriptor,
        3,
        v2);
    if ( (v1 & 2) == 0 )
      LOBYTE(v1) = v1 & 0x3E | v5;
  }
  v7 = v1 & 1;
  if ( (*(_DWORD *)Feature_59111371__descriptor & 4) == 0 )
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_59111371>::GetCachedFeatureEnabledState(a1, &v12);
  v8 = __rdtsc();
  v9 = 0LL;
  do
  {
    if ( v8 <= v9 )
      break;
    v10 = v9;
    v9 = _InterlockedCompareExchange64(&Feature_59111371__private_lastUsedTickCount, v8, v9);
  }
  while ( v10 != v9 );
  return v7;
}
