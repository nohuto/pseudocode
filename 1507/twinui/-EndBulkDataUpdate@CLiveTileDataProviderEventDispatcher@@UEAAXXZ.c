/*
 * XREFs of ?EndBulkDataUpdate@CLiveTileDataProviderEventDispatcher@@UEAAXXZ @ 0x1802B8B70
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z @ 0x180149EC4 (-IUnknown_EndBulkDataUpdate@@YAXPEAUIUnknown@@@Z.c)
 */

void __fastcall CLiveTileDataProviderEventDispatcher::EndBulkDataUpdate(struct IUnknown **this)
{
  if ( *((_DWORD *)this + 8) == GetCurrentThreadId() )
    IUnknown_EndBulkDataUpdate(this[3]);
}
