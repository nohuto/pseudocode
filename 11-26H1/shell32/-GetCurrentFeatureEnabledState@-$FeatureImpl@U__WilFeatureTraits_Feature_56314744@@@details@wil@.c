/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1802DF138
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18023EAAC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_56314744@@@details@wil@@.c)
 * Callees:
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18015B408 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801CF994 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802448FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_51721485@@@details@wil@@QEAA_NW4R.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ValAccTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802E20E4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ValAccTest@@@details@wil@@QEAAX_NW4Report.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56859762@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802E3CE4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56859762@@@details@wil@@QEAA_NW4R.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_56314744>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // r10d
  int v9; // ecx
  int v10; // r8d
  unsigned int v11; // ecx
  int v12; // edi
  char v13; // si

  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x35B4B78,
                                        3LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v6 = (FeatureEnabledState & 3) << 7;
  v7 = (FeatureEnabledState & 0x40) != 0 ? 0x800 : 0;
  v8 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0) | v6;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v9 = 64;
    v10 = v8 | v9;
  }
  else
  {
    v9 = 64;
    v7 = ((FeatureEnabledState & 0x80) != 0 ? 1088 : 64) | (unsigned int)v7;
    v10 = v7 | v6;
  }
  v11 = v8 | v9;
  *(_DWORD *)a2 = v10;
  v12 = 1;
  if ( (v11 & 0x400) != 0 && v11 >= 0x800 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    LOBYTE(v7) = 0;
    if ( (v11 & 0x40) == 0 )
      goto LABEL_18;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ValAccTest>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ValAccTest>::GetImpl'::`2'::impl,
    v7);
  LOBYTE(v7) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl)
            && wil::details::FeatureImpl<__WilFeatureTraits_Feature_51721485>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_51721485>::GetImpl'::`2'::impl)
            && (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_56859762>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56859762>::GetImpl'::`2'::impl);
  if ( v13 && !(_BYTE)v7 )
    *(_DWORD *)a2 &= ~0x400u;
LABEL_18:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
    v12 = 0;
  *(_DWORD *)a2 = v12 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
