/*
 * XREFs of ?FindAllAccountsAsync@TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@SA@XZ @ 0x1805B3BD8
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805B49D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@P6A?AU?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@34@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UITokenBrokerInternalStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AU?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@2@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@52@@Z@Z @ 0x180201164 (--$call@P6A-AU-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@.c)
 *     ??R_lambda_604255b702c07182e97833c99c714a1c_@@QEBA@AEBUITokenBrokerInternalStatics@Web@Authentication@Security@Internal@Windows@winrt@@@Z @ 0x1805AD6F0 (--R_lambda_604255b702c07182e97833c99c714a1c_@@QEBA@AEBUITokenBrokerInternalStatics@Web@Authentic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::FindAllAccountsAsync(
        _QWORD *a1)
{
  const struct winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *(__fastcall *v3)(const struct winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *, __int64); // [rsp+40h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *(__fastcall *)(const struct winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics *, __int64))&qword_18072B288;
  _InterlockedIncrement64(&qword_18072B288);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics> )
  {
    _lambda_604255b702c07182e97833c99c714a1c_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>);
    _InterlockedDecrement64(&qword_18072B288);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072B288);
    v3 = _lambda_604255b702c07182e97833c99c714a1c_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics>::call<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>> (*)(winrt::Windows::Internal::Security::Authentication::Web::ITokenBrokerInternalStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
