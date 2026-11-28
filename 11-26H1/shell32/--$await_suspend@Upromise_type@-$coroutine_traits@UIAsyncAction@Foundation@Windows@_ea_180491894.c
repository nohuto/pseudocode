/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z @ 0x180491894
 * Callers:
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180496400 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x1805B68C0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v3; // r9
  __int64 v4; // rax

  v2 = a2 - 64;
  v3 = (_QWORD *)((a2 - 80) & -(__int64)(a2 != 112));
  if ( a2 == 112 )
    v2 = 16LL;
  if ( *(_BYTE *)v2 )
  {
    *a1 = v3;
    v4 = a2 - 72;
    if ( a2 == 112 )
      v4 = 8LL;
    *(_QWORD *)v4 = a1;
    *v3 = _lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl_;
  }
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::register_completed_callback(
           (__int64)a1,
           a2);
}
