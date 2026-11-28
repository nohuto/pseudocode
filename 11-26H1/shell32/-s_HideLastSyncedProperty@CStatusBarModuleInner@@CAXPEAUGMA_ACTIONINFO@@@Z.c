/*
 * XREFs of ?s_HideLastSyncedProperty@CStatusBarModuleInner@@CAXPEAUGMA_ACTIONINFO@@@Z @ 0x1803BC4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync@@@details@wil@@QEAA_NXZ @ 0x1802016E0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerChec.c)
 *     ?FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z @ 0x180239E54 (-FetchProperties@CStatusBarModuleInner@@AEAAX_N0AEBUhstring@winrt@@@Z.c)
 *     ?_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180240704 (-_FetchProperties_Old@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CStatusBarModuleInner::s_HideLastSyncedProperty(struct GMA_ACTIONINFO *a1)
{
  CStatusBarModuleInner *v1; // rbx
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)a1 + 8) )
  {
    v1 = (CStatusBarModuleInner *)*((_QWORD *)a1 + 1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FEDisclaimerIndexerCheckCompleteAndAsync>::GetImpl'::`2'::impl) )
    {
      v2 = 0LL;
      CStatusBarModuleInner::FetchProperties(v1, 1, 0, (const struct winrt::hstring *)&v2);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v2);
    }
    else
    {
      CStatusBarModuleInner::_FetchProperties_Old(v1, 1);
    }
  }
}
