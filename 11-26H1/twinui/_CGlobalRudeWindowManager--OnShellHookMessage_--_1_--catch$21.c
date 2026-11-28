/*
 * XREFs of _CGlobalRudeWindowManager::OnShellHookMessage_::_1_::catch$21 @ 0x1803BE2F5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014D684 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::OnShellHookMessage_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 584),
                           (void *)0x15C,
                           (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                           a4);
  return 0LL;
}
