/*
 * XREFs of ??__Fwrapper@?1??Instance@CLauncherLogging@@KAPEAV1@XZ@YAXXZ @ 0x180178020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `CLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<CLauncherLogging>::~static_lazy<CLauncherLogging>();
}
