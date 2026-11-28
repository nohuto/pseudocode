/*
 * XREFs of _InputGlobalToolHandler::GetGlobalToolActions_::_1_::catch$0 @ 0x1803C5444
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014D684 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall InputGlobalToolHandler::GetGlobalToolActions_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 88),
                            (void *)0x394,
                            (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
                            a4);
  return 0LL;
}
