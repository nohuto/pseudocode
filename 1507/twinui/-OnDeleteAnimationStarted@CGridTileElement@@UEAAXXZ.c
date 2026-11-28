/*
 * XREFs of ?OnDeleteAnimationStarted@CGridTileElement@@UEAAXXZ @ 0x180346E70
 * Callers:
 *     <none>
 * Callees:
 *     ?MoveToCustomPosition@CScaledBehavior@@QEAAXXZ @ 0x18057EC50 (-MoveToCustomPosition@CScaledBehavior@@QEAAXXZ.c)
 */

void __fastcall CGridTileElement::OnDeleteAnimationStarted(CScaledBehavior **this)
{
  if ( *((_BYTE *)this + 235) )
    CScaledBehavior::MoveToCustomPosition(this[11]);
}
