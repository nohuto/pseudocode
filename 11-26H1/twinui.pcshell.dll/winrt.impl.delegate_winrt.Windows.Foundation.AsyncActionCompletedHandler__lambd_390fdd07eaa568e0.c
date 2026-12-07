/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_f792dc060f2f4a2e1ed0f6aa4fd4e86d___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f792dc060f2f4a2e1ed0f6aa4fd4e86d_::operator()_winrt::Windows::Foundation::IAsyncAction_
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::AsyncActionCompletedHandler__lambda_f792dc060f2f4a2e1ed0f6aa4fd4e86d___::Invoke(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, __int64 *, __int64 *),
        int a3)
{
  __int64 (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  lambda_f792dc060f2f4a2e1ed0f6aa4fd4e86d_::operator()_winrt::Windows::Foundation::IAsyncAction_(a1 + 16, &v4, a3);
  return 0LL;
}
