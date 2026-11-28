/*
 * XREFs of ?RecalculateLastRearrangePosition@CGridTileElement@@UEAAXXZ @ 0x1803476C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGridTileElement::RecalculateLastRearrangePosition(CTileRearrangeBehavior **this)
{
  CTileRearrangeBehavior::_UpdateTilePosition(this[15], (const struct tagPOINT *)((char *)this[15] + 172));
}
