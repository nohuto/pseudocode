/*
 * XREFs of _CRecycleBinManager::_GetCachedRecentQueryDetails_::_1_::catch$79 @ 0x1805CCD3D
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1802E2188 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_GetCachedRecentQueryDetails_::_1_::catch_79(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x55E,
                           (int)"shell\\shell32\\recyclemgr.cpp",
                           a4);
  return 0LL;
}
