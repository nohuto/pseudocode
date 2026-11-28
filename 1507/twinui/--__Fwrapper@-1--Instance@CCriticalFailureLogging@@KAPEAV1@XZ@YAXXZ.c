/*
 * XREFs of ??__Fwrapper@?1??Instance@CCriticalFailureLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CCriticalFailureLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<CCriticalFailureLogging>::~static_lazy<CCriticalFailureLogging>(a1);
}
