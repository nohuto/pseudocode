/*
 * XREFs of ??$wait_for_completed@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBUIAsyncAction@Foundation@Windows@1@I@Z
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor
 * Callees:
 *     ??$check_pointer@X@winrt@@YAPEAXPEAXAEBUslim_source_location@impl@0@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@_N@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     WaitForSingleObject_0
 *     WINRT_IMPL_CloseHandle
 *     WINRT_IMPL_CreateEventW
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::wait_for_completed<winrt::Windows::Foundation::IAsyncAction>(__int64 *a1)
{
  HANDLE EventW; // rax
  _DWORD *v3; // rbx
  _DWORD *v4; // rax
  void *v5; // rcx
  __int64 v6; // rbx
  unsigned int v7; // ebx
  _DWORD *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]

  LODWORD(v9) = 0;
  v10 = 0LL;
  EventW = WINRT_IMPL_CreateEventW(0LL, 1, 0, 0LL);
  v3 = (_DWORD *)winrt::check_pointer<void>((__int64)EventW, (winrt *)&v9);
  v9 = v3;
  *(_QWORD *)&v10 = 0LL;
  v4 = operator new(0x20uLL);
  v9 = v4;
  if ( v4 )
  {
    v4[2] = 1;
    v5 = v3;
    v3 = 0LL;
    *((_QWORD *)v4 + 2) = v5;
    v4[6] = 0;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v4 = ___7__delegate_UAsyncActionCompletedHandler_Foundation_Windows_winrt__Ushared_type__1____wait_for_completed_UIAsyncAction_Foundation_Windows_winrt___impl_4_YA_A_PAEBUIAsyncAction_234_I_Z__impl_winrt__6B_;
    v9 = v4;
    *(_QWORD *)&v10 = v4 + 4;
  }
  else
  {
    v9 = 0LL;
    *(_QWORD *)&v10 = 0LL;
  }
  if ( v3 )
  {
    WINRT_IMPL_CloseHandle(v3);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<bool>,bool>::Completed(
    a1,
    (__int64 *)&v9);
  v6 = v10;
  WaitForSingleObject_0(*(HANDLE *)v10, 0xFFFFFFFF);
  v7 = *(_DWORD *)(v6 + 8);
  if ( v9 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v9);
  }
  return v7;
}
