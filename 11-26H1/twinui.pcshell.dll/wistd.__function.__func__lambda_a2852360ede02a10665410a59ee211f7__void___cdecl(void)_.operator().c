/*
 * XREFs of wistd::__function::__func__lambda_a2852360ede02a10665410a59ee211f7__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     _lambda_a2852360ede02a10665410a59ee211f7_$_ResumeCoro$1::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_a2852360ede02a10665410a59ee211f7__void___cdecl_void__::operator()(
        __int64 a1)
{
  _QWORD *v2; // [rsp+40h] [rbp+8h]

  v2 = operator new(192LL);
  v2[23] = a1 + 8;
  *v2 = lambda_a2852360ede02a10665410a59ee211f7___ResumeCoro_1::operator();
  *((_DWORD *)v2 + 2) = 65538;
  *((_BYTE *)v2 + 176) = 0;
  lambda_a2852360ede02a10665410a59ee211f7___ResumeCoro_1::operator()((char *)v2);
}
