/*
 * XREFs of ??4exception_ptr@std@@QEAAAEAV01@AEBV01@@Z
 * Callers:
 *     ?unhandled_exception@?$promise_base@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@UIrisService@Iris@Services@WindowsUdk@4@PEBG@experimental@std@@U?$IAsyncOperation@UIrisCreative@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall std::exception_ptr::operator=(__int64 a1, __int64 a2)
{
  __ExceptionPtrAssign(a1, a2);
  return a1;
}
