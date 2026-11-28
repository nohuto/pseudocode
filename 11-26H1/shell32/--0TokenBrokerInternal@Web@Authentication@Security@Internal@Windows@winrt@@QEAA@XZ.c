/*
 * XREFs of ??0TokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@QEAA@XZ @ 0x1805AD448
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805B49D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$call@P6A?AUTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@AEBUIActivationFactory@Foundation@67@@Z@?$factory_cache_entry@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@UIActivationFactory@Foundation@67@@impl@winrt@@QEAA?A_P$$QEAP6A?AUTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@2@AEBUIActivationFactory@Foundation@82@@Z@Z @ 0x18027E644 (--$call@P6A-AUTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@AEBUIActiv.c)
 *     ??$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUTokenBrokerInternal@Web@Authentication@Security@Internal@23@XZ @ 0x1805ACC38 (--$ActivateInstance@UTokenBrokerInternal@Web@Authentication@Security@Internal@Windows@winrt@@@IA.c)
 */

struct IUnknown *__fastcall winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal::TokenBrokerInternal(
        struct IUnknown *this)
{
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v3)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+30h] [rbp+8h] BYREF

  v3 = (const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64))&qword_18072B268;
  _InterlockedIncrement64(&qword_18072B268);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Foundation::IActivationFactory>,
      this);
    _InterlockedDecrement64(&qword_18072B268);
  }
  else
  {
    _InterlockedDecrement64(&qword_18072B268);
    v3 = _lambda_dafe52f15021f1a44872f33bc024578d_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Internal::Security::Authentication::Web::TokenBrokerInternal (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      (__int64)this,
      (__int64)this,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return this;
}
