/*
 * XREFs of ??__Fwrapper@?1??Instance@BackTelemetry@@KAPEAV1@XZ@YAXXZ @ 0x1801679F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `BackTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<BackTelemetry>::~static_lazy<BackTelemetry>(a1);
}
