/*
 * XREFs of ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C8750
 * Callers:
 *     ?_CleanupLayoutAfterOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C2F50 (-_CleanupLayoutAfterOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ @ 0x1805C2FE0 (-_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ.c)
 *     ?_PrepareLayoutBeforeOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C34E0 (-_PrepareLayoutBeforeOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CleanupLayoutAfterOperation@CGroupsLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C5080 (-_CleanupLayoutAfterOperation@CGroupsLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CItemLayoutResolver::_Collapse(
        struct ICellArrayManager **this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  return CItemLayoutDisplacement::DisplaceItemsFromRect((CItemLayoutDisplacement *)(this + 10), a2, a3, this[5]);
}
