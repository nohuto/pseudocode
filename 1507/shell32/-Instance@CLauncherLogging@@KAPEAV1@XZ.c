/*
 * XREFs of ?Instance@CLauncherLogging@@KAPEAV1@XZ @ 0x180461B40
 * Callers:
 *     ??1Completer@?$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ @ 0x1804610F4 (--1Completer@-$static_lazy@VCLauncherTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180462220 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 */

struct CLauncherLogging *CLauncherLogging::Instance(void)
{
  if ( (`CLauncherLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (struct CLauncherLogging *)wil::details::static_lazy<CLauncherLogging>::get();
}
