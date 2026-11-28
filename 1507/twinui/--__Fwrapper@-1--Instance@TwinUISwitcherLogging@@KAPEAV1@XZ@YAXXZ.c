/*
 * XREFs of ??__Fwrapper@?1??Instance@TwinUISwitcherLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801678F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `TwinUISwitcherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<TwinUISwitcherLogging>::~static_lazy<TwinUISwitcherLogging>(a1);
}
