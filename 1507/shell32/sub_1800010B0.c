/*
 * XREFs of sub_1800010B0 @ 0x1800010B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z @ 0x180155C54 (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@Z@Z.c)
 */

void __fastcall sub_1800010B0(wil *a1, void (*a2)(bool, const struct wil::FailureInfo *))
{
  wil::SetResultTelemetryFallback(a1, a2);
  g_header_init_ResultLoggingInitialize = 1LL;
}
