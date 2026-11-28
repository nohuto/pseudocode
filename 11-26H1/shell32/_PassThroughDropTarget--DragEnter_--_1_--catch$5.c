/*
 * XREFs of _PassThroughDropTarget::DragEnter_::_1_::catch$5 @ 0x1805D4CEB
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PassThroughDropTarget::DragEnter_::_1_::catch_5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x3665,
                           (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
                           a4);
  return 0LL;
}
