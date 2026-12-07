/*
 * XREFs of _GetSpotlightHotspotAttributes_::_1_::catch$55
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall GetSpotlightHotspotAttributes_::_1_::catch_55(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0x212,
    (__int64)"shell\\shell32\\unicpp\\desktopspotlight.cpp",
    a4);
  return 0LL;
}
