/*
 * XREFs of ??__Fwrapper@?1??Instance@NotificationCenterLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801677A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `NotificationCenterLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<NotificationCenterLogging>::~static_lazy<NotificationCenterLogging>(a1);
}
