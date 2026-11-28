/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1805C380C
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1805C328C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_56197649@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180480B30 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ConfAccImp@@@details@wil@@QEAA_NW.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18054AB3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_46702346@@@details@wil@@QEAA_NW4R.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56197649>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int v7; // edx
  int v8; // r9d
  int v9; // ecx
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // ecx
  char v13; // si
  bool v14; // dl

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x3598211,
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
  if ( (v12 & 0x400) != 0 && v12 >= 0x800 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v14 = 0;
    if ( (v12 & 0x40) == 0 )
      goto LABEL_17;
  }
  v14 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_46702346>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_46702346>::GetImpl'::`2'::impl)
     && wil::details::FeatureImpl<__WilFeatureTraits_Feature_ConfAccImp>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ConfAccImp>::GetImpl'::`2'::impl);
  if ( v13 && !v14 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_17:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v14 )
    v5 = 0;
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
