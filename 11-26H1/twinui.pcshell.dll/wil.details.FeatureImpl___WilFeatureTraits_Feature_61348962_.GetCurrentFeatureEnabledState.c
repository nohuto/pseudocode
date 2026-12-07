/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61348962@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58959985@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59980251@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60149300@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60814688@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestUex12@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61348962>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // ecx
  int v8; // r8d
  unsigned int v9; // eax
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // r8
  unsigned int v13; // ecx
  int v14; // eax
  char v15; // si

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3A81C62,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = FeatureEnabledState & 0x80;
  v8 = 4 * (FeatureEnabledState & 0x40);
  v9 = FeatureEnabledState & 0xFFFFFF3F;
  v10 = (8 * (v7 | v8)) | ((unsigned __int8)(v9 & 3) << 7);
  if ( v9 )
  {
    v11 = 0;
    if ( v9 == 2 )
    {
      v11 = 64;
    }
    v12 = v11;
  }
  else
  {
    v11 = 64;
    v12 = 64LL;
  }
  v13 = v10 | v11;
  v14 = v12 | v10;
  LOBYTE(v10) = 0;
  *(_DWORD *)a2 = v14;
  if ( (v13 & 0x400) != 0 && v13 >= 0x800 )
  {
    v15 = 1;
  }
  else
  {
    v15 = 0;
    if ( (v13 & 0x40) == 0 )
    {
      goto LABEL_19;
    }
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestUex12>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestUex12>::GetImpl'::`2'::impl,
    v10,
    v12);
  LOBYTE(v10) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60149300>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60149300>::GetImpl'::`2'::impl)
             && wil::details::FeatureImpl<__WilFeatureTraits_Feature_60814688>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60814688>::GetImpl'::`2'::impl)
             && wil::details::FeatureImpl<__WilFeatureTraits_Feature_58959985>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58959985>::GetImpl'::`2'::impl)
             && wil::details::FeatureImpl<__WilFeatureTraits_Feature_59980251>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59980251>::GetImpl'::`2'::impl);
  if ( v15 && !(_BYTE)v10 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_19:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v10 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
