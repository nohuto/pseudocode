/*
 * XREFs of ??0CGridTileElementDragProvider@@QEAA@XZ @ 0x18035690C
 * Callers:
 *     ?Create@?$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180357060 (-Create@-$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAVE.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridTileElementDragProvider *__fastcall CGridTileElementDragProvider::CGridTileElementDragProvider(
        CGridTileElementDragProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridTileElementDragProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridGroupElementDragProvider::`vftable';
  return this;
}
