/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18033BB08
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1803395E0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_07_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E1D0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_26_07_NonSec@@@details@wil@@QE.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034CB74 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45690266@@@details@wil@@QEAA_NW.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  int v9; // edx
  unsigned int v10; // ecx
  int v11; // edi
  char v12; // si
  bool v13; // dl
  char IsEnabled; // al

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3528237,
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
  if ( (v10 & 0x400) != 0 && v10 >= 0x800 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    if ( (v10 & 0x40) == 0 )
      goto LABEL_13;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_26_07_NonSec>::ReportUsage(`wil::Feature<__WilFeatureTraits_Feature_Standalone_26_07_NonSec>::GetImpl'::`2'::impl);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45690266>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45690266>::GetImpl'::`2'::impl);
  v13 = IsEnabled != 0;
  if ( v12 && !IsEnabled )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_13:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v13 )
    v11 = 0;
  *(_DWORD *)a2 = v11 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
