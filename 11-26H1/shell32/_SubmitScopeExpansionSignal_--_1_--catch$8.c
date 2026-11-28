/*
 * XREFs of _SubmitScopeExpansionSignal_::_1_::catch$8 @ 0x1805D4EA5
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SubmitScopeExpansionSignal_::_1_::catch_8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x5DF,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    a4);
  return 0LL;
}
