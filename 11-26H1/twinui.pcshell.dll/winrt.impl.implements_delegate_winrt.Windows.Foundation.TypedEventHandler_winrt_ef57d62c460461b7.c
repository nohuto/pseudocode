/*
 * XREFs of ?QueryInterface@?$implements_delegate@U?$TypedEventHandler@UNamedPolicyData@Policies@Management@Windows@winrt@@UIInspectable@Foundation@45@@Foundation@Windows@winrt@@V_lambda_7e48bb61dd27143eb5477c4668803c2a_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>,_lambda_7e48bb61dd27143eb5477c4668803c2a_>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           (winrt::impl::implements_delegate_base *)(a1 + 8),
           a2,
           a3,
           a1,
           winrt::impl::guid_v<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Management::Policies::NamedPolicyData,winrt::Windows::Foundation::IInspectable>>);
}
