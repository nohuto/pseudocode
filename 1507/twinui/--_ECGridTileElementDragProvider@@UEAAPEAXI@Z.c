/*
 * XREFs of ??_ECGridTileElementDragProvider@@UEAAPEAXI@Z @ 0x180356CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@VCGridTileElementDragProxy@@@@UEAA@XZ @ 0x180356AFC (--1-$BasePatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@VCGridTileElementDra.c)
 */

CGridTileElementDragProvider *__fastcall CGridTileElementDragProvider::`vector deleting destructor'(
        CGridTileElementDragProvider *this,
        char a2)
{
  BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::~BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
