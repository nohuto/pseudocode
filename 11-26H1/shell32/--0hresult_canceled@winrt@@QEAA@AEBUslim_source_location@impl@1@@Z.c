/*
 * XREFs of ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z @ 0x1802F7648
 * Callers:
 *     LibraryQueryFolder::RunIndexerHealthTipTest$_ResumeCoro$1 @ 0x180480030 (LibraryQueryFolder--RunIndexerHealthTipTest$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x180493700 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180496400 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x1804967B0 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1 @ 0x1805B49D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805B68C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180290D60 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 */

winrt::hresult_canceled *__fastcall winrt::hresult_canceled::hresult_canceled(
        winrt::hresult_canceled *this,
        const struct winrt::impl::slim_source_location *a2)
{
  winrt::hresult_error::hresult_error((__int64)this, winrt::impl::error_canceled, (unsigned int *)a2);
  return this;
}
