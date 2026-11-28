/*
 * XREFs of ?GetTileAnimationTimerCounter@CTimedTileEventDispatcher@@UEAAXPEAI@Z @ 0x180162200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTimedTileEventDispatcher::GetTileAnimationTimerCounter(
        CTimedTileEventDispatcher *this,
        unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 21);
}
