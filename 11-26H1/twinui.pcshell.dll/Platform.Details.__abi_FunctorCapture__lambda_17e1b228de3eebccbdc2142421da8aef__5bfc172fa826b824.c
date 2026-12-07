/*
 * XREFs of Platform::Details::__abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     Platform::Details::__abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_::___abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_
 */

_QWORD *__fastcall Platform::Details::__abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_::_scalar_deleting_destructor_(
        _QWORD *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  Platform::Details::__abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_::___abi_FunctorCapture__lambda_17e1b228de3eebccbdc2142421da8aef__void_(
    a1,
    a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  }
  return a1;
}
