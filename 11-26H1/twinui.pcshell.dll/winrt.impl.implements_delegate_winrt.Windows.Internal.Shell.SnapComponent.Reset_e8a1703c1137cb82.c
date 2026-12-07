/*
 * XREFs of ?QueryInterface@?$implements_delegate@UResetNotificationBoundaryHandler@SnapComponent@Shell@Internal@Windows@winrt@@V_lambda_77eaee1a30336fe222c0ee03e584614d_@@@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler,_lambda_77eaee1a30336fe222c0ee03e584614d_>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           (winrt::impl::implements_delegate_base *)(a1 + 8),
           a2,
           a3,
           a1,
           &winrt::impl::guid_v<winrt::Windows::Internal::Shell::SnapComponent::ResetNotificationBoundaryHandler>);
}
