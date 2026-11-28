/*
 * XREFs of _AddSyncRootsToComboBox_::_1_::catch$13 @ 0x1805D0F15
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall AddSyncRootsToComboBox_::_1_::catch_13(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 200),
    (void *)0x3CC,
    (int)"shell\\shell32\\unicpp\\options.cpp",
    a4);
  return 0LL;
}
