/*
 * XREFs of _CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::catch$138 @ 0x1805CFFB9
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::SetDesktopXamlIslandWorkAreas_::_1_::catch_138(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 696),
                           (void *)0x9F0,
                           (int)"shell\\shell32\\unicpp\\desktop.cpp",
                           a4);
  return 0LL;
}
