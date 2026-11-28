/*
 * XREFs of ??_E?$PatternProvider@VCGridTileElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAAPEAXI@Z @ 0x180356D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAA@XZ @ 0x180356C0C (--1-$PatternProvider@VCGridGroupElementDragProvider@@UIDragProvider@@$0O@@DirectUI@@UEAA@XZ.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridTileElementDragProvider,IDragProvider,14>::`vector deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>::~PatternProvider<CGridGroupElementDragProvider,IDragProvider,14>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
