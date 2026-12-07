/*
 * XREFs of _SpotlightHotspotHandler_Dislike_::_1_::catch$2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall SpotlightHotspotHandler_Dislike_::_1_::catch_2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil *v5; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xC7,
    (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
    a4);
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(v5);
  return 0LL;
}
