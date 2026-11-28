/*
 * XREFs of ??1?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180493278
 * Callers:
 *     _DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805D7A92 (_DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805D7DC7 (_DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$4 @ 0x1805D92AE (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$4.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$8 @ 0x1805D9370 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$8.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$15 @ 0x1805D94CE (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$15.c)
 *     __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::dtor$2 @ 0x1805D9E6D (__anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_--_1_--dtor$2.c)
 *     __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::dtor$3 @ 0x1805DA082 (__anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$_ea_1805DA082.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Storage::StorageFile>,1>(
        winrt::cancellable_promise **a1)
{
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(a1);
}
