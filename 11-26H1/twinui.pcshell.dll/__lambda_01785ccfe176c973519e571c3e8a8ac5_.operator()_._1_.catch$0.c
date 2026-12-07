/*
 * XREFs of __lambda_01785ccfe176c973519e571c3e8a8ac5_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_01785ccfe176c973519e571c3e8a8ac5_::operator()_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _InterlockedExchange(&`AIXPolicyHelper::IsC2DAllowedByITPolicy'::`5'::s_isC2DAllowedByITPolicy, -1);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x4BA,
    (__int64)"shellcommon\\internal\\shell\\inc\\aixpolicyhelper.h",
    a4);
  return 0LL;
}
