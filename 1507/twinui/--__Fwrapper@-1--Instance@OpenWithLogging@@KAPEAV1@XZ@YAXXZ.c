/*
 * XREFs of ??__Fwrapper@?1??Instance@OpenWithLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `OpenWithLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<OpenWithLogging>::~static_lazy<OpenWithLogging>(a1);
}
