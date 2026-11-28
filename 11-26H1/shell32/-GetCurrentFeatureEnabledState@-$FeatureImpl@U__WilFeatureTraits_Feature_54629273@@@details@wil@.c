/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804D4570
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804D400C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_54629273@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_09_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E19D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_09_NonSec@@@details@wil@@QE.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_54629273>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  int v10; // edx
  int v11; // r8d
  unsigned int v12; // ecx
  char v13; // dl

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3419399,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (FeatureEnabledState & 3) << 7;
  v8 = (FeatureEnabledState & 0x40) != 0 ? 0x800 : 0;
  v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | v8 | v7;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v10 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v10 = 64;
    v11 = v9 | v10;
  }
  else
  {
    v10 = 64;
    v11 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | v8 | v7;
  }
  v12 = v10 | v9;
  *(_DWORD *)a2 = v11;
  if ( (v12 & 0x400) != 0 && v12 >= 0x800 || (v13 = 0, (v12 & 0x40) != 0) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_09_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_25_09_NonSec>::GetImpl'::`2'::impl);
    v13 = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v13 )
    v5 = 0;
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
