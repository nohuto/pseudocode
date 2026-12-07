/*
 * XREFs of ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStatusBarModuleInner::OnSelectedItemChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v1; // rbx
  winrt::impl *v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = (CStatusBarModuleInner *)((char *)this - 232);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
  {
    v3 = 0LL;
    CStatusBarModuleInner::FetchProperties(v1, 0, 0, &v3);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v3);
  }
  else
  {
    CStatusBarModuleInner::_FetchProperties_Old(v1, 0);
  }
  return 0LL;
}
