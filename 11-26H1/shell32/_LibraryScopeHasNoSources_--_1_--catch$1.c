/*
 * XREFs of _LibraryScopeHasNoSources_::_1_::catch$1 @ 0x1805D6AF4
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LibraryScopeHasNoSources_::_1_::catch_1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x2E6,
    (int)"shell\\shell32\\libraryqueryfolder.cpp",
    a4);
  return 0LL;
}
