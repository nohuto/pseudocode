/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18032A534
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803285BC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61311945@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800A8D60 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18013A81C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_UxAccOptimization@@@details@wil@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingV2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18032E9A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SoftLandingV2@@@details@wil@@QEAAX_NW4Rep.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18032F3C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ActionCenterInSoftLanding@@@detai.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61311945>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // ecx
  int v7; // r8d
  unsigned int v8; // eax
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // eax
  __int16 v12; // cx
  int v13; // edi
  char v14; // si

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A78BC9,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = FeatureEnabledState & 0x80;
  v7 = 4 * (FeatureEnabledState & 0x40);
  v8 = FeatureEnabledState & 0xFFFFFF3F;
  v9 = (8 * (v6 | v7)) | ((unsigned __int8)(v8 & 3) << 7);
  v10 = 0;
  if ( v8 )
  {
    if ( v8 == 2 )
      v10 = 64;
    v11 = v9 | v10;
  }
  else
  {
    v11 = v9;
  }
  v12 = v9 | v10;
  *(_DWORD *)a2 = v11;
  LOBYTE(v9) = 0;
  v13 = 1;
  if ( (v12 & 0xC00) == 0xC00 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( (v12 & 0x40) == 0 )
      goto LABEL_16;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SoftLandingV2>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SoftLandingV2>::GetImpl'::`2'::impl,
    v9);
  LOBYTE(v9) = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ActionCenterInSoftLanding>::GetImpl'::`2'::impl)
            && wil::details::FeatureImpl<__WilFeatureTraits_Feature_UxAccOptimization>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_UxAccOptimization>::GetImpl'::`2'::impl);
  if ( v14 && !(_BYTE)v9 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_16:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v9 )
    v13 = 0;
  *(_DWORD *)a2 = v13 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
