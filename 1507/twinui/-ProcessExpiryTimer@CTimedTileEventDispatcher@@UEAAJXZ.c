/*
 * XREFs of ?ProcessExpiryTimer@CTimedTileEventDispatcher@@UEAAJXZ @ 0x18059A840
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostPrivateMessage@CTimedTileEventDispatcher@@AEAAXI_K_J@Z @ 0x18059AB0C (-_PostPrivateMessage@CTimedTileEventDispatcher@@AEAAXI_K_J@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::ProcessExpiryTimer(
        CTimedTileEventDispatcher *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CTimedTileEventDispatcher::_PostPrivateMessage(
    (CTimedTileEventDispatcher *)((char *)this - 8),
    0x402u,
    *((unsigned int *)this + 14),
    a4);
  return 0LL;
}
