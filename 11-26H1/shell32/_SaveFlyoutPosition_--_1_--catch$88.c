/*
 * XREFs of _SaveFlyoutPosition_::_1_::catch$88 @ 0x1805D1A12
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SaveFlyoutPosition_::_1_::catch_88(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 408),
    (void *)0x58,
    (int)"shell\\inc\\DesktopSpotlightCommon.h",
    a4);
  return 0LL;
}
