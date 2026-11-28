/*
 * XREFs of __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::catch$48 @ 0x1803C1379
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014D684 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::catch_48(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 680),
                           (void *)0x251,
                           (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                           a4);
  return 0LL;
}
