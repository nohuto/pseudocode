/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x180008A50
 * Callers:
 *     <none>
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002AC54 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

__int64 dynamic_initializer_for__g_header_init_ResultLoggingInitialize__()
{
  __int64 result; // rax
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[168]; // [rsp+20h] [rbp-A8h] BYREF

  result = wil::details::g_pfnTelemetryCallback;
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != wil::ErrorHandlingHelpers::FallbackTelemetryCallback )
  {
    memset_0(v2, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v2, v1);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)wil::ErrorHandlingHelpers::FallbackTelemetryCallback;
  g_header_init_ResultLoggingInitialize = 1;
  return result;
}
