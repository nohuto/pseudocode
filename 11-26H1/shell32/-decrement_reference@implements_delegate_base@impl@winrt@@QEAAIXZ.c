/*
 * XREFs of ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ @ 0x180211F1C
 * Callers:
 *     ?Release@?$implements_delegate@U?$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composition@UI@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_e7d86c997206e23f331181017233859a_@@@impl@winrt@@UEAAIXZ @ 0x18010D940 (-Release@-$implements_delegate@U-$EventHandler@USharedD3DDeviceRemovedEventArgs@Internal@Composi.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::UI::Composition::Internal::SharedD3DDeviceRemovedEventArgs___lambda_f4b4397869280bf1d048a7a1335ebec4___::Release @ 0x1801D0EA0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--EventHandler_winrt--Windows--UI--Co.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Composition::CompositionCapabilities_winrt::Windows::Foundation::IInspectable___lambda_248756534b1ffc3a16b9c4861f277ba9___::Release @ 0x180211DE0 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--U.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@Ushared_type@?1???$wait_for_completed@U?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@Foundation@Windows@winrt@@@impl@4@YA?A_PAEBU?$IAsyncOperation@UUISettingsController@Core@ViewManagement@UI@Windows@winrt@@@234@I@Z@@impl@winrt@@UEAAIXZ @ 0x180211E30 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UUISettingsController@Core@View.c)
 *     winrt::impl::implements_delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::Foundation::IInspectable_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs___lambda_808368040b0a38c5324cc6b8b7c5b108___::Release @ 0x180211E80 (winrt--impl--implements_delegate_winrt--Windows--Foundation--TypedEventHandler_winrt--Windows--F.c)
 *     ?Release@?$implements_delegate@U?$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCompositionBatchCompletedEventArgs@Composition@UI@34@@Foundation@Windows@winrt@@V_lambda_8e2baa6321c0e677fbf35a51789757af_@@@impl@winrt@@UEAAIXZ @ 0x180211ED0 (-Release@-$implements_delegate@U-$TypedEventHandler@UIInspectable@Foundation@Windows@winrt@@UCom.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@UEAAIXZ @ 0x1804970C0 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UStorageFile@Storage@Windows@wi.c)
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_12ef4a55c56a96ec7ad58335194b061f_@@@impl@winrt@@UEAAIXZ @ 0x180497110 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_.c)
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_f475742c0de8d0f2b24fd9d946f0a567_@@@impl@winrt@@UEAAIXZ @ 0x180497160 (-Release@-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_f475742c0d.c)
 *     ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_82184bc1f5b6a1b265ec6728bdf25fe2_@@@impl@winrt@@UEAAIXZ @ 0x1804D5DB0 (-Release@-$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_8.c)
 *     ?Release@?$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534af9ff4a148394775f408578_@@@impl@winrt@@UEAAIXZ @ 0x180501FD0 (-Release@-$implements_delegate@UDispatcherQueueHandler@System@Windows@winrt@@V_lambda_9fec01534a.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall winrt::impl::implements_delegate_base::decrement_reference(volatile signed __int32 *this)
{
  return winrt::impl::atomic_ref_count::operator--(this);
}
