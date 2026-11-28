/*
 * XREFs of _CRunDlg::OKPushed_::_1_::catch$17 @ 0x1805D469F
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CRunDlg::OKPushed_::_1_::catch_17(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1736),
    (void *)0x37A,
    (int)"shell\\shell32\\rundlg.cpp",
    a4);
  return 0LL;
}
