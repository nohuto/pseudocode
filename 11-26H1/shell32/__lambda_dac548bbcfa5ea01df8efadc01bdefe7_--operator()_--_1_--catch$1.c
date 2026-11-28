/*
 * XREFs of __lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator()_::_1_::catch$1 @ 0x1805D87E2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1803E1D9C (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall _lambda_dac548bbcfa5ea01df8efadc01bdefe7_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0x118,
    (int)"shell\\shell32\\unicpp\\desktop.cpp",
    a4);
  v5 = std::current_exception((_QWORD *)(a2 + 40));
  __ExceptionPtrAssign((void *)(*(_QWORD *)(a2 + 32) + 64LL), v5);
  __ExceptionPtrDestroy((void *)(a2 + 40));
  return 0LL;
}
