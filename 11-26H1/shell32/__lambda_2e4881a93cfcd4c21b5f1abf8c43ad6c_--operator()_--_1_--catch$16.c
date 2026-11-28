/*
 * XREFs of __lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()_::_1_::catch$16 @ 0x1805D2078
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_2e4881a93cfcd4c21b5f1abf8c43ad6c_::operator()_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x645,
                           (int)"shell\\shell32\\discimagemount.cpp",
                           a4);
  return 0LL;
}
