/*
 * XREFs of ?OnSearchQueryStateChanged@CDefViewSink@@UEAAJIW4SEARCH_QUERY_STATE@@@Z @ 0x180340A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z @ 0x18015E980 (-_Invoke@CDefViewSink@@AEAAJI_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18034C3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_56860052@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CDefViewSink::OnSearchQueryStateChanged(__int64 a1, unsigned int a2, int a3)
{
  LPARAM v4; // rdi

  v4 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  if ( (unsigned int)(a3 - 3) > 1 )
    return 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_56860052>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_56860052>::GetImpl'::`2'::impl);
  return CDefViewSink::_Invoke((CDefViewSink *)(a1 - 16), 0x4B7u, a1 - 16, v4);
}
