/*
 * XREFs of _CConflictResolutionDlg::QueueTileIconLoad_::_1_::catch$8 @ 0x1805D5E17
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::QueueTileIconLoad_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x6FB,
                           (int)"shell\\shell32\\conflictresolutiondlg.cpp",
                           a4);
  return 0LL;
}
