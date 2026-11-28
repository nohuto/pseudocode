/*
 * XREFs of _FolderOptionsDlgProc_::_1_::catch$59 @ 0x1805D0EC6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall FolderOptionsDlgProc_::_1_::catch_59(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 840),
    (void *)0x25E,
    (int)"shell\\shell32\\unicpp\\options.cpp",
    a4);
  return 0LL;
}
