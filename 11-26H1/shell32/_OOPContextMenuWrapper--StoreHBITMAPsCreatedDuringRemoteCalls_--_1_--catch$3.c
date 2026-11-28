/*
 * XREFs of _OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch$3 @ 0x1805D072C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 232),
                            (void *)0x26D,
                            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
                            a4);
  return 0LL;
}
