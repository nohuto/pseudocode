/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x180208054
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@@experimental@std@@QEBAXXZ @ 0x180208454 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U-$IAsyncOperation@.c)
 * Callees:
 *     WINRT_IMPL_RoFailFastWithErrorContext @ 0x180110A15 (WINRT_IMPL_RoFailFastWithErrorContext.c)
 *     ??Bhresult@winrt@@QEBAHXZ @ 0x1801FF3F0 (--Bhresult@winrt@@QEBAHXZ.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x180208364 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  unsigned int *v1; // rax
  char v2; // [rsp+30h] [rbp+8h] BYREF

  v1 = (unsigned int *)winrt::to_hresult(&v2);
  winrt::hresult::operator int(v1);
  WINRT_IMPL_RoFailFastWithErrorContext();
  abort();
}
