/*
 * XREFs of winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_void_::GetIids @ 0x1805B46D0
 * Callers:
 *     <none>
 * Callees:
 *     memmove_0 @ 0x1802ABB50 (memmove_0.c)
 *     WINRT_IMPL_CoTaskMemAlloc @ 0x1802ABE21 (WINRT_IMPL_CoTaskMemAlloc.c)
 */

__int64 __fastcall winrt::impl::produce_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncInfo_void_::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  void *v4; // rax

  *a2 = 2;
  v4 = WINRT_IMPL_CoTaskMemAlloc(0x20uLL);
  *a3 = v4;
  if ( !v4 )
    return 2147942414LL;
  memmove_0(
    v4,
    &winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Foundation::IAsyncInfo>>::value,
    0x20uLL);
  return 0LL;
}
