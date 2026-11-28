/*
 * XREFs of ??__Fwrapper@?1??Instance@CortanaProactiveLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CortanaProactiveLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CortanaProactiveLogging>::~static_lazy<CortanaProactiveLogging>(a1);
}
