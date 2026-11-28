/*
 * XREFs of ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x180063314
 * Callers:
 *     _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180001070 (_dynamic_initializer_for__g_header_init_ResultLoggingInitialize__.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801BF988 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::SetResultTelemetryFallback(
        wil *this,
        void (*a2)(bool, const struct wil::FailureInfo *),
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_pfnTelemetryCallback && wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x893,
      (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
      a4);
    __debugbreak();
  }
  wil::details::g_pfnTelemetryCallback = (CTileHost *)wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
}
