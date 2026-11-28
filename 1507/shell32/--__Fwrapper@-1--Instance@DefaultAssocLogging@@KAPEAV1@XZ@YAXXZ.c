/*
 * XREFs of ??__Fwrapper@?1??Instance@DefaultAssocLogging@@KAPEAV1@XZ@YAXXZ @ 0x180177F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<DefaultAssocLogging>::~static_lazy<DefaultAssocLogging>();
}
