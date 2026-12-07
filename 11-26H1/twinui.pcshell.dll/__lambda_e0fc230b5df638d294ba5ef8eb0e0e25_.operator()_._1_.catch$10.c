/*
 * XREFs of __lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()_::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_e0fc230b5df638d294ba5ef8eb0e0e25_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x1B4,
    (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
    a4);
  return 0LL;
}
