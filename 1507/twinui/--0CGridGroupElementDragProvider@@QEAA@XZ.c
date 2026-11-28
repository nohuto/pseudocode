/*
 * XREFs of ??0CGridGroupElementDragProvider@@QEAA@XZ @ 0x180303E5C
 * Callers:
 *     ?Create@?$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAVElementProvider@2@PEAPEAUIUnknown@@@Z @ 0x180304560 (-Create@-$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@SAJPEAV.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 */

CGridGroupElementDragProvider *__fastcall CGridGroupElementDragProvider::CGridGroupElementDragProvider(
        CGridGroupElementDragProvider *this)
{
  DirectUI::RefcountBase::RefcountBase(this);
  DirectUI::IProvider::IProvider((CGridGroupElementDragProvider *)((char *)this + 16));
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupElementDragProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &BasePatternProvider<CGridTileElementDragProvider,IDragProvider,14,CGridTileElementDragProxy>::`vftable';
  DllAddRef();
  *(_QWORD *)this = &BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::`vftable'{for `DirectUI::RefcountBase'};
  *((_QWORD *)this + 2) = &CGridGroupElementDragProvider::`vftable'{for `DirectUI::IProvider'};
  *((_QWORD *)this + 4) = &CGridGroupElementDragProvider::`vftable';
  return this;
}
