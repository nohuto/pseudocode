/*
 * XREFs of ??1timespan_awaiter@impl@winrt@@QEAA@XZ @ 0x18047C710
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     _LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1_::_1_::dtor$1 @ 0x1805D6B5A (_LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1_--_1_--dtor$1.c)
 * Callees:
 *     ?close@?$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ @ 0x180480CDC (-close@-$handle_type@Utimer_traits@timespan_awaiter@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall winrt::impl::timespan_awaiter::~timespan_awaiter(winrt::cancellable_promise **this)
{
  winrt::handle_type<winrt::impl::timespan_awaiter::timer_traits>::close(this + 1);
  winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::Security::Credentials::WebAccount>>,1>>(this);
}
