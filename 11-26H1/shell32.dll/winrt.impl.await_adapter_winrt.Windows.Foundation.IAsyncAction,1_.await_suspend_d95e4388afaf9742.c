/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@@experimental@std@@@Z
 * Callers:
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ??$make_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@U?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@4@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@$$QEAU?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@01@@Z
 *     ??0resume_apartment_context@impl@winrt@@QEAA@XZ
 *     ??1?$disconnect_aware_handler@$00U?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@QEAA@XZ
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,DragTrayShellHostHandler *>::promise_type>(
        unsigned __int8 *a1,
        void *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v10[6]; // [rsp+28h] [rbp-30h] BYREF

  v4 = (_QWORD *)(((__int64)a2 - 80) & -(__int64)(a2 != (void *)112));
  v5 = (__int64)a2 - 64;
  if ( a2 == (void *)112 )
  {
    v5 = 16LL;
  }
  if ( *(_BYTE *)v5 )
  {
    *(_QWORD *)a1 = v4;
    v6 = (__int64)a2 - 72;
    if ( a2 == (void *)112 )
    {
      v6 = 8LL;
    }
    *(_QWORD *)v6 = a1;
    *v4 = _lambda_f7ae455886475ccd2b24c8f809fb2637_::_lambda_invoker_cdecl_;
  }
  v7 = (__int64 *)*((_QWORD *)a1 + 1);
  winrt::impl::resume_apartment_context::resume_apartment_context(v10);
  v10[2] = a1;
  v10[3] = a2;
  v10[4] = v10;
  winrt::impl::make_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>>>(
    &v9,
    (__int64 *)v10);
  winrt::impl::disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>>::~disconnect_aware_handler<1,winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>>((__int64 *)v10);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    v7,
    &v9);
  if ( v9 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v9);
  }
  result = a1[24];
  a1[24] = 0;
  return result;
}
