/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804766CC
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180476340 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_62340835@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3E10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60747555@@@details@wil@@QEAA_NW4R.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_10_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180315008 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_10_NonSec@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180478B58 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61084166@@@details@wil@@QEAA_NW4R.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_62340835>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  int v8; // eax
  int v9; // edi
  char v10; // si
  bool v11; // cl

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3B73EE3,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = ((FeatureEnabledState & 0x80u) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | ((FeatureEnabledState & 3) << 7);
  v7 = FeatureEnabledState & 0xFFFFFF3F;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( v7 == 2 )
      v8 = 64;
    v6 |= v8;
  }
  *(_DWORD *)a2 = v6;
  v9 = 1;
  if ( (v6 & 0x400) != 0 && v6 >= 0x800 )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    if ( (v6 & 0x40) == 0 )
      goto LABEL_16;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_10_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_10_NonSec>::GetImpl'::`2'::impl);
  v11 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60747555>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60747555>::GetImpl'::`2'::impl)
     && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61084166>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61084166>::GetImpl'::`2'::impl);
  if ( v10 && !v11 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_16:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v11 )
    v9 = 0;
  *(_DWORD *)a2 = v9 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
