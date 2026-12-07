/*
 * XREFs of ?OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z
 */

__int64 __fastcall CDefViewSink::OnSearchQueryStateChanged(__int64 a1, unsigned int a2, int a3)
{
  LPARAM v4; // rdi

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  if ( (unsigned int)(a3 - 3) > 1 )
  {
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  return CDefViewSink::_Invoke((CDefViewSink *)(a1 - 16), 0x4B7u, a1 - 16, v4);
}
