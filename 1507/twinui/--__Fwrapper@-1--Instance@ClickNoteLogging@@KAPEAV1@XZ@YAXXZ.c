/*
 * XREFs of ??__Fwrapper@?1??Instance@ClickNoteLogging@@KAPEAV1@XZ@YAXXZ @ 0x1801679A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `ClickNoteLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''(__int64 a1)
{
  wil::details::static_lazy<ClickNoteLogging>::~static_lazy<ClickNoteLogging>(a1);
}
