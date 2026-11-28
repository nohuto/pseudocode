/*
 * XREFs of ??__Fwrapper@?1??Instance@MTCUILogging@@KAPEAV1@XZ@YAXXZ @ 0x180167AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `MTCUILogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<MTCUILogging>::~static_lazy<MTCUILogging>(a1);
}
