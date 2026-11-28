/*
 * XREFs of ?v_LayoutChildren@CMultitaskingViewElementBase@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800825A0
 * Callers:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 * Callees:
 *     ?v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ @ 0x180087A70 (-v_LayoutChildren@CGlyphButtonElement@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ @ 0x180088360 (-v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ @ 0x180097AF0 (-v_LayoutChildren@CMultitaskingViewFrameElement@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CScrollViewerHost@@MEAAXXZ @ 0x18009AF80 (-v_LayoutChildren@CScrollViewerHost@@MEAAXXZ.c)
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x18009C120 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::v_LayoutChildren(CGlyphButtonElement *a1)
{
  void (__fastcall *v1)(CSwitchItemGrid *__hidden); // rdi

  v1 = *(void (__fastcall **)(CSwitchItemGrid *__hidden))(*(_QWORD *)a1 + 520LL);
  if ( v1 == CGlyphButtonElement::v_LayoutChildren )
  {
    CGlyphButtonElement::v_LayoutChildren(a1);
  }
  else if ( v1 == CSwitchItemGrid::v_LayoutChildren )
  {
    CSwitchItemGrid::v_LayoutChildren(a1);
  }
  else if ( v1 == CScrollViewerHost::v_LayoutChildren )
  {
    CScrollViewerHost::v_LayoutChildren(a1);
  }
  else if ( v1 == CMultitaskingViewFrameElement::v_LayoutChildren )
  {
    CMultitaskingViewFrameElement::v_LayoutChildren(a1);
  }
  else if ( v1 == CScrollViewer::v_LayoutChildren )
  {
    CScrollViewer::v_LayoutChildren(a1);
  }
  else
  {
    v1(a1);
  }
}
