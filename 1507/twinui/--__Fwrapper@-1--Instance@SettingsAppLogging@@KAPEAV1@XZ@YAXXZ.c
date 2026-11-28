/*
 * XREFs of ??__Fwrapper@?1??Instance@SettingsAppLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `SettingsAppLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<SettingsAppLogging>::~static_lazy<SettingsAppLogging>(a1);
}
