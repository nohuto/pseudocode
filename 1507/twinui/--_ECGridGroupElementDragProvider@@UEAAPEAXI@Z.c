/*
 * XREFs of ??_ECGridGroupElementDragProvider@@UEAAPEAXI@Z @ 0x1803041F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementDragProxy@@@@UEAA@XZ @ 0x18030409C (--1-$BasePatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@VCGridGroupElementD.c)
 */

CGridGroupElementDragProvider *__fastcall CGridGroupElementDragProvider::`vector deleting destructor'(
        CGridGroupElementDragProvider *this,
        char a2)
{
  BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>::~BasePatternProvider<CGridGroupElementDragProvider,IDragProvider,14,CGridGroupElementDragProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
