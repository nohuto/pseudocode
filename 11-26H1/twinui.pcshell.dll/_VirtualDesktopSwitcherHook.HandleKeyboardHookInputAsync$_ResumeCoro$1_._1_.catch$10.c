/*
 * XREFs of _VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync$_ResumeCoro$1_::_1_::catch$10
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall VirtualDesktopSwitcherHook::HandleKeyboardHookInputAsync__ResumeCoro_1_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x4FE,
    (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\virtualdesktopswitcherhost.cpp",
    a4);
  return 0LL;
}
