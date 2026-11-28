/*
 * XREFs of ?_PostPrivateMessage@CTimedTileEventDispatcher@@AEAAXI_K_J@Z @ 0x18059AB0C
 * Callers:
 *     ?ProcessExpiryTimer@CTimedTileEventDispatcher@@UEAAJXZ @ 0x18059A840 (-ProcessExpiryTimer@CTimedTileEventDispatcher@@UEAAJXZ.c)
 *     ?ProcessRetryRealizationTimer@CTimedTileEventDispatcher@@UEAAJXZ @ 0x18059A870 (-ProcessRetryRealizationTimer@CTimedTileEventDispatcher@@UEAAJXZ.c)
 *     ?ProcessTickleTimer@CTimedTileEventDispatcher@@UEAAJXZ @ 0x18059A8A0 (-ProcessTickleTimer@CTimedTileEventDispatcher@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CTimedTileEventDispatcher::_PostPrivateMessage(HWND *this, UINT a2, WPARAM a3)
{
  if ( !*((_BYTE *)this + 80) )
    PostMessageW(this[9], a2, a3, 0LL);
}
