/*
 * XREFs of __lambda_1382c22b963dc12f78e9353ec6e62210_::operator()_::_1_::catch$21
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall _lambda_1382c22b963dc12f78e9353ec6e62210_::operator()_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 80) + 8LL) + 501LL) = 0;
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 248),
                           (void *)0x42F,
                           (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\inputapplifecyclecontroller.cpp",
                           a4);
  return 0LL;
}
