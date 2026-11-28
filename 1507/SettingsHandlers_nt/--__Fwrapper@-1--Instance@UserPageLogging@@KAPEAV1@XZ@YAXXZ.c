/*
 * XREFs of ??__Fwrapper@?1??Instance@UserPageLogging@@KAPEAV1@XZ@YAXXZ @ 0x180017480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `UserPageLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<UserPageLogging>::~static_lazy<UserPageLogging>(a1);
}
