/*
 * XREFs of ?_CalcSuperthumbnailRect@CVirtualDesktopItemElement@@IEAA?AUCRect@Geometry@@AEBUtagRECT@@@Z @ 0x18039CD04
 * Callers:
 *     ?_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z @ 0x18039CDD0 (-_CreateBackgroundVisual@CVirtualDesktopItemElement@@IEAAJAEBUCSize@Geometry@@@Z.c)
 *     ?v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18039D990 (-v_LayoutChildren@CVirtualDesktopItemElement@@MEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationSt.c)
 * Callees:
 *     <none>
 */

tagRECT *__fastcall CVirtualDesktopItemElement::_CalcSuperthumbnailRect(__int64 a1, tagRECT *a2, LONG *a3)
{
  LONG v3; // r11d
  LONG v5; // r9d
  LONG v6; // r10d
  LONG v7; // eax

  v3 = *a3;
  a2->left = *a3;
  v5 = a3[1];
  a2->top = v5;
  v6 = a3[2];
  a2->right = v6;
  v7 = a3[3];
  a2->bottom = v7;
  InflateRect(
    a2,
    (int)((double)(v6 - v3) * (1.0 - *(double *)(a1 + 360)) * -0.5),
    (int)((double)(v7 - v5) * (1.0 - *(double *)(a1 + 360)) * -0.5));
  return a2;
}
