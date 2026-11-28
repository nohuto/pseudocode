/*
 * XREFs of _DragTrayAppHistory::WriteExtensionHistoryToSubKey_::_1_::catch$22 @ 0x1805D269D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall DragTrayAppHistory::WriteExtensionHistoryToSubKey_::_1_::catch_22(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0x11C,
    (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\sharehelpers\\dragtrayapphistory.h",
    a4);
  return 0LL;
}
