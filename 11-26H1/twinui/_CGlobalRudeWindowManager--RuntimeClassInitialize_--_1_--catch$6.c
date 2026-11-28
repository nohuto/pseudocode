/*
 * XREFs of _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::catch$6 @ 0x1803BF7BA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014D684 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x8A,
                            (int)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
                            a4);
  return 0LL;
}
