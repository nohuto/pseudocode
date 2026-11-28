/*
 * XREFs of ?message_from_hresult@impl@winrt@@YA?AUhstring@2@Uhresult@2@@Z @ 0x1802BD920
 * Callers:
 *     ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ @ 0x18022A8F4 (-message@hresult_error@winrt@@QEBA-AUhstring@2@XZ.c)
 * Callees:
 *     ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z @ 0x18022AA8C (-trim_hresult_message@impl@winrt@@YA-AUhstring@2@QEBGI@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     FormatMessageW_0 @ 0x1802ABF0C (FormatMessageW_0.c)
 *     ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1802BD878 (-close@-$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

winrt::hstring *__fastcall winrt::impl::message_from_hresult(winrt::hstring *a1, DWORD a2)
{
  DWORD v4; // eax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)Buffer = 0LL;
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
  v4 = FormatMessageW_0(0x1300u, 0LL, a2, 0x400u, Buffer, 0, 0LL);
  winrt::impl::trim_hresult_message(a1, *(winrt::impl **)Buffer, v4);
  winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
  return a1;
}
