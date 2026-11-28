/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180136C7C
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801ED4B4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@detai.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rax
  int v6; // edx
  int v7; // eax
  signed __int32 v8; // r8d
  int v9; // ebx
  int v10; // edx
  bool v11; // zf
  int v12; // eax
  int v13; // r9d
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  int v17; // ecx
  int v18; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v18 = 0;
    v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v6 = v5(40268500LL, 3LL, &v18);
    }
    else
    {
      v6 = 0;
    }
    if ( (v6 & 0xFFFFFF3F) != 0 )
    {
      v7 = 0;
      if ( (v6 & 0xFFFFFF3F) == 2 )
        v7 = 64;
    }
    else
    {
      v7 = 64;
    }
    v8 = *(_DWORD *)a2;
    v9 = v7 | ((v6 & 0x80u) != 0 ? 0x400 : 0) | ((v6 & 3 | ((v6 & 0x40) != 0 ? 0x10 : 0)) << 7);
    do
    {
      v10 = v8 | 0x40000;
      v11 = v18 == 0;
      *(_DWORD *)a2 = v8 | 0x40000;
      if ( !v11 && (v8 & 2) == 0 )
      {
        v12 = (v8 | 0x40000) ^ ((unsigned __int16)v8 ^ (unsigned __int16)v9) & 0x180;
        v10 = (v12 ^ (v12 ^ v9) & 0x40 | 1) ^ (((unsigned __int16)(v12 ^ (v12 ^ v9) & 0x40) | 1) ^ (unsigned __int16)v9) & 0x800 | 2;
        *(_DWORD *)a2 = v10;
      }
      v13 = v8 & 4;
      if ( (v8 & 4) != 0 )
      {
        v14 = v10;
      }
      else
      {
        v14 = v10 ^ (v10 ^ v9) & 0x400 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_DesktopSpotlightRejuvenatedFlyout__descriptor,
              v14,
              v8);
      v11 = v8 == v15;
      v8 = v15;
    }
    while ( !v11 );
    if ( !v13 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        Feature_DesktopSpotlightRejuvenatedFlyout__descriptor,
        3LL,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      v17 = *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180;
      *(_DWORD *)a2 = (v17 ^ (v17 ^ v9) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(v17 ^ (v17 ^ v9) & 0x40) | 1)) & 0x800;
    }
  }
  return a2;
}
