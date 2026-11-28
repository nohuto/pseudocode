/*
 * XREFs of ??$AssertAnyEnabled@V?$Feature@U__WilFeatureTraits_Feature_60945864@@@wil@@V?$Feature@U__WilFeatureTraits_Feature_62039392@@@2@@@YAXXZ @ 0x1803303B8
 * Callers:
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ @ 0x18033EAA4 (-IsSearchResultsFolder@CDefView@@QEAA_NXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ @ 0x180244960 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C534 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C660 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ @ 0x18034C6C4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ.c)
 */

char AssertAnyEnabled<wil::Feature<__WilFeatureTraits_Feature_60945864>,wil::Feature<__WilFeatureTraits_Feature_62039392>>()
{
  char result; // al

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
  if ( !result )
  {
    result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    if ( !result )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
      return wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl);
    }
  }
  return result;
}
