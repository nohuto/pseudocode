/*
 * XREFs of _UndockedSearchAppExperienceManager::Show_::_1_::catch$81
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall UndockedSearchAppExperienceManager::Show_::_1_::catch_81(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 232) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 200),
                            (void *)0x584,
                            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\undockedsearchappexperiencemanager.cpp",
                            a4);
  return 0LL;
}
