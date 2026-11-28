/*
 * XREFs of ??__Fwrapper@?1??Instance@FileExplorerLogging@@KAPEAV1@XZ@YAXXZ @ 0x180167950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `FileExplorerLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<FileExplorerLogging>::~static_lazy<FileExplorerLogging>(a1);
}
