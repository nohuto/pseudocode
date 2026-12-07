/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@@experimental@std@@@Z
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1
 * Callees:
 *     ?register_completed_callback@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@AEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 */

__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,>::promise_type>(
        _QWORD *a1,
        void *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r9
  __int64 v4; // rax

  v2 = (__int64)a2 - 64;
  v3 = (_QWORD *)(((__int64)a2 - 80) & -(__int64)(a2 != (void *)112));
  if ( a2 == (void *)112 )
  {
    v2 = 16LL;
  }
  if ( *(_BYTE *)v2 )
  {
    *a1 = v3;
    v4 = (__int64)a2 - 72;
    if ( a2 == (void *)112 )
    {
      v4 = 8LL;
    }
    *(_QWORD *)v4 = a1;
    *v3 = _lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl_;
  }
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>::register_completed_callback(
           (__int64)a1,
           a2);
}
