/*
 * XREFs of ??_GLIVE_TILE_DATA_PROVIDER_EVENT_DATA@@QEAAPEAXI@Z @ 0x1802B8ACC
 * Callers:
 *     ?s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180137E50 (-s_WndProc@CLiveTileDataProviderEventDispatcher@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_PostEvent@CLiveTileDataProviderEventDispatcher@@AEAAJPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@Z @ 0x1802B8D80 (-_PostEvent@CLiveTileDataProviderEventDispatcher@@AEAAJPEAULIVE_TILE_DATA_PROVIDER_EVENT_DATA@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

LIVE_TILE_DATA_PROVIDER_EVENT_DATA *__fastcall LIVE_TILE_DATA_PROVIDER_EVENT_DATA::`scalar deleting destructor'(
        LIVE_TILE_DATA_PROVIDER_EVENT_DATA *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  operator delete(this);
  return this;
}
