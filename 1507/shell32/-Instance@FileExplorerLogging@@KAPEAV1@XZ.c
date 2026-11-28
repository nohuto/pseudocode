/*
 * XREFs of ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180146D78
 * Callers:
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ??1Completer@?$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ @ 0x180128DAC (--1Completer@-$static_lazy@VContextMenuTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x180145ED4 (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     atexit @ 0x18015722C (atexit.c)
 */

struct FileExplorerLogging *FileExplorerLogging::Instance(void)
{
  if ( (`FileExplorerLogging::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `FileExplorerLogging::Instance'::`2'::`local static guard' |= 1u;
    atexit(`FileExplorerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  return (struct FileExplorerLogging *)wil::details::static_lazy<FileExplorerLogging>::get();
}
