/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180506500
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180506000 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisi.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_03_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E1B20 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_03_NonSec@@@details@wil@@QE.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r8d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // ecx
  int v11; // edi
  char v12; // dl

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3909618,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (FeatureEnabledState & 3) << 7;
  v7 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v8 = 64;
    v9 = v7 | v8;
  }
  else
  {
    v8 = 64;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  }
  v10 = v8 | v7;
  *(_DWORD *)a2 = v9;
  v11 = 1;
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 || (v12 = 0, (v10 & 0x40) != 0) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_03_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_03_NonSec>::GetImpl'::`2'::impl);
    v12 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v12 )
    v11 = 0;
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
