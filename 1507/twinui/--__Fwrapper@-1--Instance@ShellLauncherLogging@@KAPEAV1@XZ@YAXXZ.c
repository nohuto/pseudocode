/*
 * XREFs of ??__Fwrapper@?1??Instance@ShellLauncherLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801678E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ShellLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ShellLauncherLogging>::~static_lazy<ShellLauncherLogging>(a1);
}
