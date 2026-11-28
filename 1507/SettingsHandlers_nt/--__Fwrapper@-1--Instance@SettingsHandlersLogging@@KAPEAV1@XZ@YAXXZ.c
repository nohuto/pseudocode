/*
 * XREFs of ??__Fwrapper@?1??Instance@SettingsHandlersLogging@@KAPEAV1@XZ@YAXXZ @ 0x180017210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `SettingsHandlersLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<SettingsHandlersLogging>::~static_lazy<SettingsHandlersLogging>(a1);
}
