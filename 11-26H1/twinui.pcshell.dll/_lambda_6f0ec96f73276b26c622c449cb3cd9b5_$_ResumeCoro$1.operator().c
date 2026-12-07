/*
 * XREFs of _lambda_6f0ec96f73276b26c622c449cb3cd9b5_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_6f0ec96f73276b26c622c449cb3cd9b5_::operator()
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@signal_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@experimental@std@@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_ready@signal_awaiter@impl@winrt@@QEBA_NXZ
 *     ?await_resume@signal_awaiter@impl@winrt@@QEAA_NXZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     _CxxThrowException_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall lambda_6f0ec96f73276b26c622c449cb3cd9b5___ResumeCoro_1::operator()(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 v5; // rdx
  _BYTE pExceptionObject[40]; // [rsp+38h] [rbp-30h] BYREF

  v2 = a1 + 8;
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_8;
    case 2:
      *(_BYTE *)(a1 - 64) = 1;
      v3 = *(_QWORD *)(**(_QWORD **)(a1 + 120) + 16LL);
      *(_QWORD *)(a1 + 16) = 0LL;
      *(_QWORD *)(a1 + 24) = 0LL;
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = v3;
      *(_DWORD *)(a1 + 48) = 0;
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_DWORD *)(a1 + 64) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 80);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      if ( winrt::impl::signal_awaiter::await_ready((HANDLE *)(a1 + 16)) )
      {
        goto LABEL_7;
      }
      *(_WORD *)v2 = 6;
      winrt::impl::signal_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>(
        (__int64 *)(a1 + 16),
        a1);
      return;
    case 6:
LABEL_7:
      winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(a1 + 16));
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 16));
      *(_DWORD *)(**(_QWORD **)(v2 + 112) + 36LL) = -2147023829;
      *(_QWORD *)(a1 + 72) = a1 - 112;
      *(_WORD *)v2 = 0;
      if ( !winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 72),
              v5) )
      {
        goto LABEL_8;
      }
      return;
    case 7:
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 16));
LABEL_8:
      winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_(a1 - 112);
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0xF0);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
