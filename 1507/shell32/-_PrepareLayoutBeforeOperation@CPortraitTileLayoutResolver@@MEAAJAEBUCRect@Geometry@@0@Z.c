/*
 * XREFs of ?_PrepareLayoutBeforeOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C34E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPortraitTileLayoutResolver::_PrepareLayoutBeforeOperation(
        CPortraitTileLayoutResolver *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  return CItemLayoutResolver::_Collapse(this, a2, a3);
}
