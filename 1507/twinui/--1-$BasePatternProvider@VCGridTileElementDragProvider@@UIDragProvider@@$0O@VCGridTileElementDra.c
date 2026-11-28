/*
 * XREFs of ??1?$BasePatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@VCGridTileElementDragProxy@@@@UEAA@XZ @ 0x180356AFC
 * Callers:
 *     ??_ECGridTileElementDragProvider@@UEAAPEAXI@Z @ 0x180356CC0 (--_ECGridTileElementDragProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::~BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>::~PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>(a1);
}
