/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAA_NXZ @ 0x180374EC4
 * Callers:
 *     _lambda_380d7a8d76dac5769888ea79356a31bf_::operator() @ 0x18037239C (_lambda_380d7a8d76dac5769888ea79356a31bf_--operator().c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x180374A44 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180372CA4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBefo.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180374240 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration@@@det.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // di
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultSkipVerifyBeforeMigration>::ReportUsage(
    (__int64)a1,
    v4 & 1,
    3u);
  Feature_AppDefaultSkipVerifyBeforeMigration__private_lastUsedTickCount = GetTickCount();
  return v2;
}
