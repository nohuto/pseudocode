/*
 * XREFs of _CUserChoiceForFileAssociation::Open_::_1_::catch$4 @ 0x1805DA4AE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CUserChoiceForFileAssociation::Open_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x6C,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\getuserchoice.cpp",
    a4);
  return 0LL;
}
