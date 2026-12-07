/*
 * XREFs of winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults
 * Callers:
 *     <none>
 * Callees:
 *     ??0hresult_illegal_method_call@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     __Platform_AcquireSRWLockExclusive
 *     _CxxThrowException_0
 *     ReleaseSRWLockExclusive_0
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed
 */

__int64 __fastcall winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults(
        __int64 a1)
{
  __int64 v1; // rdi
  int v2; // edx
  const struct winrt::impl::slim_source_location *v4; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-20h] BYREF

  v1 = (a1 - 16) & -(__int64)(a1 != 0);
  _Platform_AcquireSRWLockExclusive((PSRWLOCK)(v1 + 72));
  v2 = *(_DWORD *)(v1 + 96);
  if ( v2 != 1 )
  {
    winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__lambda_eff292627c2a6db1050739363ba806b1__const___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::rethrow_if_failed(
      v1,
      v2);
    v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current((__int64)v6);
    winrt::hresult_illegal_method_call::hresult_illegal_method_call(
      (winrt::hresult_illegal_method_call *)pExceptionObject,
      v4);
    throw (winrt::hresult_illegal_method_call *)pExceptionObject;
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(v1 + 72));
  return 0LL;
}
