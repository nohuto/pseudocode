/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@2@@experimental@std@@QEBAXXZ
 *     std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_a2852360ede02a10665410a59ee211f7__const___::promise_type::unhandled_exception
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
