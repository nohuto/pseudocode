/*
 * XREFs of ?GetPolicyFromPath@NamedPolicy@Policies@Management@Windows@winrt@@SA@AEBUhstring@param@5@0@Z @ 0x180506F60
 * Callers:
 *     _lambda_e340bc872843be5add5eb8897912160b_::operator() @ 0x1805057CC (_lambda_e340bc872843be5add5eb8897912160b_--operator().c)
 * Callees:
 *     ??R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory@XamlExplorerHost@Shell@Internal@Windows@winrt@@@Z @ 0x1801FE1BC (--R_lambda_f720115e947ef02510194f62da95a1df_@@QEBA@AEBUIXamlExplorerHostChildWindow_WASDKFactory.c)
 *     ??$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@?$factory_cache_entry@UNamedPolicy@Policies@Management@Windows@winrt@@UINamedPolicyStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@Z @ 0x1802A5098 (--$call@AEAV_lambda_7153a6af23e55c6dd3df525319faf7bd_@@@-$factory_cache_entry@UNamedPolicy@Polic.c)
 */

// Hidden C++ exception states: #wind=1
const struct winrt::param::hstring *__fastcall winrt::Windows::Management::Policies::NamedPolicy::GetPolicyFromPath(
        const struct winrt::param::hstring *a1,
        const struct winrt::param::hstring *a2,
        _QWORD *a3)
{
  _QWORD *v5[4]; // [rsp+28h] [rbp-20h] BYREF

  v5[0] = a2;
  v5[1] = a3;
  _InterlockedIncrement64(&qword_18072A688);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics> )
  {
    _lambda_f720115e947ef02510194f62da95a1df_::operator()(
      v5,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>);
    _InterlockedDecrement64(&qword_18072A688);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072A688);
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Policies::NamedPolicy,winrt::Windows::Management::Policies::INamedPolicyStatics>::call<_lambda_7153a6af23e55c6dd3df525319faf7bd_ &>(
      (__int64)a1,
      a1,
      v5);
  }
  return a1;
}
