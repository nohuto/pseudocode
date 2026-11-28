/*
 * XREFs of ?ProcessTickleTimer@CTimedTileEventDispatcher@@UEAAJXZ @ 0x18059A8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostPrivateMessage@CTimedTileEventDispatcher@@AEAAXI_K_J@Z @ 0x18059AB0C (-_PostPrivateMessage@CTimedTileEventDispatcher@@AEAAXI_K_J@Z.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::ProcessTickleTimer(
        CTimedTileEventDispatcher *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CTimedTileEventDispatcher::_PostPrivateMessage(
    (CTimedTileEventDispatcher *)((char *)this - 8),
    0x401u,
    *((unsigned int *)this + 14),
    a4);
  return 0LL;
}
