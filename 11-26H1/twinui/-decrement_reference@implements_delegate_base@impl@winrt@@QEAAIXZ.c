/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x180207780
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180204DD0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@Services@Wind.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x180204E20 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UIrisService@Iris@_ea_180204E20.c)
 *     ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_dc4921c5914f1dac0ac69065375e73ef_@@@impl@winrt@@UEAAIXZ @ 0x18032D980 (-Release@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_d.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
