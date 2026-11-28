/*
 * XREFs of ??1?$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementDragProxy@@@@UEAA@XZ @ 0x18030409C
 * Callers:
 *     ??_ECGridGroupElementDragProvider@@UEAAPEAXI@Z @ 0x1803041F0 (--_ECGridGroupElementDragProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180128F60 (DllRelease.c)
 */

__int64 __fastcall BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::~BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>(
        _QWORD *a1)
{
  *a1 = &BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  a1[2] = &CGridGroupElementDragProvider::`vftable'{for `DirectUI::IProvider'};
  a1[4] = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable';
  DllRelease();
  return DirectUI::PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>::~PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>(a1);
}
