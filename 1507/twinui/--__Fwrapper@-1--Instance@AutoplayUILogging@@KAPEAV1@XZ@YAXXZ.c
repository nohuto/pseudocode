/*
 * XREFs of ??__Fwrapper@?1??Instance@AutoplayUILogging@@KAPEAV1@XZ@YAXXZ @ 0x180167670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `AutoplayUILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<AutoplayUILogging>::~static_lazy<AutoplayUILogging>(a1);
}
