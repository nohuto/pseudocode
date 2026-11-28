/*
 * XREFs of _CAutoPlayParams::PromptUserWinUI_::_1_::catch$30 @ 0x1805D50EC
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180326880 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall CAutoPlayParams::PromptUserWinUI_::_1_::catch_30(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1384),
    (void *)0x3BF,
    (int)"shell\\shell32\\autoplay.cpp",
    a4);
  *(_DWORD *)(a2 + 152) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
