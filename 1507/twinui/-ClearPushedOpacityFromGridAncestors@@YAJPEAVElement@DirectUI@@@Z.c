/*
 * XREFs of ?ClearPushedOpacityFromGridAncestors@@YAJPEAVElement@DirectUI@@@Z @ 0x1802FDDA4
 * Callers:
 *     ?_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FE938 (-_AddUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 *     ?_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ @ 0x1802FF82C (-_ScheduleCrossfades@CElementAnimationGroup@@AEAAJXZ.c)
 *     ?_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ @ 0x1802FFCAC (-_ScheduleDrop@CElementAnimationGroup@@AEAAJXZ.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

__int64 __fastcall ClearPushedOpacityFromGridAncestors(struct DirectUI::Element *a1)
{
  unsigned int v1; // ebx
  struct DirectUI::Element *AncestorElement; // rax
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v4; // rsi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax

  v1 = 0;
  AncestorElement = _FindAncestorElement(a1, CGridTower::s_pClassInfo);
  v3 = AncestorElement;
  if ( AncestorElement )
  {
    v4 = _FindAncestorElement(AncestorElement, CGridContent::s_pClassInfo);
    if ( v4 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(v3);
      if ( (unsigned int)SetGadgetFlags(DisplayNode, 0LL, 0x4000LL) )
      {
        v6 = DirectUI::Element::GetDisplayNode(v4);
        return (unsigned int)SetGadgetFlags(v6, 0LL, 0x4000LL) == 0 ? 0x80004005 : 0;
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return v1;
}
