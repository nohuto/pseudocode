/*
 * XREFs of _GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::catch$14 @ 0x1805D9FE6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GraphRecentItems::IsGraphConnectedContentEnabled_::_1_::catch_14(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 168),
    (void *)0x99,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\GraphRecentItemsPolicy.h",
    a4);
  return 0LL;
}
