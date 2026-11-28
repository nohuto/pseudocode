/*
 * XREFs of ??__Fwrapper@?1??Instance@IconCacheLogging@@KAPEAV1@XZ@YAXXZ @ 0x180177ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall `IconCacheLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper''()
{
  wil::details::static_lazy<IconCacheLogging>::~static_lazy<IconCacheLogging>();
}
