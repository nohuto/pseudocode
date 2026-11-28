/*
 * XREFs of __lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::catch$9 @ 0x1803C6D57
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180116490 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ @ 0x1801F0230 (-current_exception@std@@YA-AVexception_ptr@1@XZ.c)
 */

__int64 __fastcall _lambda_f85bf1589a8db513f3bc2a6ff90c7a09_::operator()_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _QWORD *v5; // rax

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x47,
    (int)"shell\\twinui\\remoteapp\\lib\\displaymonitorinfosync.cpp",
    a4);
  v5 = std::current_exception((_QWORD *)(a2 + 32));
  __ExceptionPtrAssign((void *)(*(_QWORD *)(a2 + 304) + 64LL), v5);
  __ExceptionPtrDestroy((void *)(a2 + 32));
  return 0LL;
}
