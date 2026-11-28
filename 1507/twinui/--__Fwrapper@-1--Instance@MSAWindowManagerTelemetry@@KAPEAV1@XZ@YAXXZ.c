/*
 * XREFs of ??__Fwrapper@?1??Instance@MSAWindowManagerTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x180167910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `MSAWindowManagerTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<MSAWindowManagerTelemetry>::~static_lazy<MSAWindowManagerTelemetry>(a1);
}
