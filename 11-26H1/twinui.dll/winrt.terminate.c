/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U?$IAsyncOperation@UIrisCreativeResults@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@2@@experimental@std@@QEBAXXZ
 * Callees:
 *     ??Bhresult@winrt@@QEBAHXZ
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 *     WINRT_IMPL_RoFailFastWithErrorContext
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  unsigned int *v1; // rax
  unsigned int v2; // eax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = winrt::to_hresult(&v3);
  v2 = winrt::hresult::operator int(v1);
  WINRT_IMPL_RoFailFastWithErrorContext(v2);
  abort();
}
