/*
 * XREFs of Platform::Details::__abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_::___abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_
 * Callers:
 *     Platform::Details::__abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@WeakReference@Platform@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void **__fastcall Platform::Details::__abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_::___abi_FunctorCapture__lambda_874ff214a0b646fdadc64ee948f17e8a__void_(
        _QWORD *a1)
{
  void **result; // rax

  Platform::WeakReference::InternalRelease((Platform::WeakReference *)(a1 + 1));
  result = &Platform::Details::__abi_CaptureBase::`vftable';
  *a1 = &Platform::Details::__abi_CaptureBase::`vftable';
  return result;
}
