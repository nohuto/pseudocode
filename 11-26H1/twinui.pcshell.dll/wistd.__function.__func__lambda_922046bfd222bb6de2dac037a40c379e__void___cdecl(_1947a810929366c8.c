/*
 * XREFs of wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_
 * Callers:
 *     wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl(void)_::__move
 *     wistd::function_void___cdecl(void)_::function_void___cdecl(void)___lambda_922046bfd222bb6de2dac037a40c379e__void_
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wistd::__function::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__::__func__lambda_922046bfd222bb6de2dac037a40c379e__void___cdecl_void__(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v2; // rax
  _QWORD *v3; // rdx

  *a1 = &off_1807748C8;
  v2 = *a2;
  v3 = a2 + 1;
  a1[1] = v2;
  a1[2] = 0LL;
  if ( a1 + 2 != v3 )
  {
    a1[2] = *v3;
    *v3 = 0LL;
  }
  return a1;
}
