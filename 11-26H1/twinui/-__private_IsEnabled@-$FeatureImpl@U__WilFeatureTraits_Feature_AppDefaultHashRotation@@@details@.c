/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAA_NXZ @ 0x180121BBC
 * Callers:
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18011FDC8 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18037239C (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x180374A44 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011FF70 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801211C4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotation@@@details@wil@@QEA.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v3; // r8
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::GetCachedFeatureEnabledState(a1, &v5);
  v2 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotation>::ReportUsage((__int64)a1, v5 & 1, v3);
  Feature_AppDefaultHashRotation__private_lastUsedTickCount = GetTickCount();
  return v2;
}
