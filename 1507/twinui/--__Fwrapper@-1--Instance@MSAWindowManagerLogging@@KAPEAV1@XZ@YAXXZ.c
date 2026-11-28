/*
 * XREFs of ??__Fwrapper@?1??Instance@MSAWindowManagerLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `MSAWindowManagerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<MSAWindowManagerLogging>::~static_lazy<MSAWindowManagerLogging>(a1);
}
