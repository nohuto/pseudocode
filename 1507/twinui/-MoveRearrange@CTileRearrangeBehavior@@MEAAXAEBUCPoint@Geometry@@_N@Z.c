/*
 * XREFs of ?MoveRearrange@CTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180344490
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 *     ?_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x180344F2C (-_UpdateTilePosition@CTileRearrangeBehavior@@AEAAXAEBUCPoint@Geometry@@@Z.c)
 */

void __fastcall CTileRearrangeBehavior::MoveRearrange(CTileRearrangeBehavior *this, const struct tagPOINT *a2, char a3)
{
  char v6; // r8

  *(struct tagPOINT *)((char *)this + 172) = *a2;
  CTileRearrangeBehavior::_CheckForAutoZoom(this, a2);
  CTileRearrangeBehavior::_UpdateTilePosition(this, (const struct Geometry::CPoint *)a2);
  v6 = 0;
  if ( a3 )
    v6 = *((_BYTE *)this + 153) == 0;
  CRearrangeBehavior::MoveRearrange(this, a2, v6);
}
