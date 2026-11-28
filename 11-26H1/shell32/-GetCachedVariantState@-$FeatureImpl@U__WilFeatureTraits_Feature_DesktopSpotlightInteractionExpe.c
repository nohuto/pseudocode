/*
 * XREFs of ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18033A3F4
 * Callers:
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAAX_NW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_K@Z @ 0x180343694 (-ReportVariantUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperim.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@QEAA?AW4Variant_DesktopSpotlightInteractionExperiment@@W4VariantReportingKind@3@_N@Z @ 0x18034C294 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExper.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18001EA40 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180136FF0 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18033C274 (-GetCurrentVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightInteractionExp.c)
 */

__int64 *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetCachedVariantState(
        wil::details *a1,
        signed __int64 *a2)
{
  __int64 v3; // rax
  int v4; // esi
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  int v7; // r14d
  int v8; // r11d
  unsigned __int64 v9; // rax
  int v10; // ebp
  int v11; // ecx
  signed __int64 v12; // r10
  int v13; // eax
  int v14; // r8d
  bool v15; // zf
  unsigned __int64 v16; // rax
  _DWORD v18[2]; // [rsp+20h] [rbp-38h] BYREF
  int v19; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)Feature_DesktopSpotlightInteractionExperiment__descriptor;
  *a2 = *(_QWORD *)Feature_DesktopSpotlightInteractionExperiment__descriptor;
  if ( (v3 & 0xC) != 0xC )
  {
    v19 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightInteractionExperiment>::GetCurrentVariantState(
      v5,
      v18,
      &v19);
    v6 = *a2;
    v7 = v18[1];
    v8 = v18[0] & 0x3F000;
    v9 = HIDWORD(*a2);
    v10 = v18[0] & 0x800;
    v11 = v18[0] & 0x400;
    v12 = *a2;
    while ( 1 )
    {
      *(_DWORD *)a2 = v6;
      *((_DWORD *)a2 + 1) = v9;
      if ( (v6 & 8) != 0 )
      {
        v14 = v6;
      }
      else
      {
        v13 = v19;
        *((_DWORD *)a2 + 1) = v7;
        v14 = v10 | v8 & 0xFFFFF7F7 | v6 & 0xFFFC07F7 | (v13 != 0 ? 8 : 0);
        *(_DWORD *)a2 = v14;
      }
      if ( (v6 & 4) == 0 )
        *(_DWORD *)a2 = v11 | v14 & 0xFFFFFBFF | 4;
      v16 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)Feature_DesktopSpotlightInteractionExperiment__descriptor,
              *a2,
              v12);
      v15 = v12 == v16;
      v12 = v16;
      if ( v15 )
        break;
      LODWORD(v6) = v16;
      v9 = HIDWORD(v16);
    }
    if ( (v6 & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_DesktopSpotlightInteractionExperiment__descriptor,
        3,
        v4);
  }
  return a2;
}
