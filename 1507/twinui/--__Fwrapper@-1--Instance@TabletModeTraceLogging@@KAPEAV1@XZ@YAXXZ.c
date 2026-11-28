/*
 * XREFs of ??__Fwrapper@?1??Instance@TabletModeTraceLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `TabletModeTraceLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<TabletModeTraceLogging>::~static_lazy<TabletModeTraceLogging>(a1);
}
