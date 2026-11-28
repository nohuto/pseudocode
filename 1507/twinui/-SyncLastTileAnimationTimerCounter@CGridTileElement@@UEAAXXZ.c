/*
 * XREFs of ?SyncLastTileAnimationTimerCounter@CGridTileElement@@UEAAXXZ @ 0x1801555D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::SyncLastTileAnimationTimerCounter(CGridTileElement *this)
{
  *((_DWORD *)this + 81) = *((_DWORD *)this + 82);
}
