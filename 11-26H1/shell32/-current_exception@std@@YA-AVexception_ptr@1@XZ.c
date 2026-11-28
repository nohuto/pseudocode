/*
 * XREFs of ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1803E1D9C
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@PEAUIDataObject@@@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180498560 (-unhandled_exception@-$promise_base@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Found.c)
 *     winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::unhandled_exception @ 0x1805B740C (winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Found_ea_1805B740C.c)
 *     _split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)__::_1_::catch$2 @ 0x1805D5F9F (_split_string$_ResumeCoro$1_unsigned_short_std--basic_string_view_unsigned_short_std--char_trait.c)
 *     __lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator()_::_1_::catch$1 @ 0x1805D87E2 (__lambda_dac548bbcfa5ea01df8efadc01bdefe7_--operator()_--_1_--catch$1.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::current_exception(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  __ExceptionPtrCreate(a1);
  __ExceptionPtrCurrentException(a1);
  return a1;
}
