/*
 * XREFs of _lambda_c6a89726c876ed251348013556d51f06_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_c6a89726c876ed251348013556d51f06_::operator()
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@experimental@std@@@timespan_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEBGV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@@experimental@std@@@experimental@std@@@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1timespan_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?await_resume@timespan_awaiter@impl@winrt@@QEAAXXZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _CxxThrowException_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall lambda_c6a89726c876ed251348013556d51f06___ResumeCoro_1::operator()(__int64 a1)
{
  _WORD *v2; // rsi
  __int64 v3; // rdx
  const struct winrt::impl::slim_source_location *v4; // rax
  const char *v5; // r9
  int v6; // [rsp+20h] [rbp-68h]
  _BYTE pExceptionObject[40]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (_WORD *)(a1 + 8);
  LOWORD(v6) = *(_WORD *)(a1 + 8);
  switch ( (__int16)v6 )
  {
    case -1:
    case 1:
    case 3:
      goto LABEL_11;
    case 2:
      if ( IsDebuggerPresent() )
      {
        *(_QWORD *)(a1 + 56) = a1 - 112;
        *v2 = 0;
        if ( !winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::final_suspend_awaiter::await_suspend(
                (__int64 *)(a1 + 56),
                v3) )
        {
LABEL_11:
          winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::_promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_(a1 - 112);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0xE0);
          }
        }
      }
      else
      {
        *(_BYTE *)(a1 - 64) = 1;
        *(_QWORD *)(a1 + 16) = 0LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_QWORD *)(a1 + 32) = 5000000LL;
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_DWORD *)(a1 + 48) = 0;
        if ( *(_DWORD *)(a1 - 16) == 2 )
        {
          v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 64);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
          throw (winrt::hresult_canceled *)pExceptionObject;
        }
        if ( *(__int64 *)(a1 + 32) <= 0 )
        {
LABEL_9:
          winrt::impl::timespan_awaiter::await_resume((winrt::impl::timespan_awaiter *)(a1 + 16));
          winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 16));
          v5 = (const char *)(unsigned int)wil::verify_hresult<long>(0x800705B4);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            3973LL,
            (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
            v5,
            v6);
        }
        *v2 = 6;
        winrt::impl::timespan_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,unsigned short const *,std::chrono::duration<__int64,std::ratio<1,1000>>>::promise_type>(
          (__int64 *)(a1 + 16),
          a1);
      }
      return;
    case 6:
      goto LABEL_9;
    case 7:
      winrt::impl::timespan_awaiter::~timespan_awaiter((_TP_TIMER **)(a1 + 16));
      goto LABEL_11;
    default:
      __debugbreak();
      return;
  }
}
