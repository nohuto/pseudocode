/*
 * XREFs of ?Paint@CZoomTileElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x1803629E0
 * Callers:
 *     <none>
 * Callees:
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 */

void __fastcall CZoomTileElement::Paint(
        CZoomTileElement *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  unsigned int v10; // r8d

  if ( !a6 )
  {
    v10 = *((_DWORD *)this + 67);
    if ( v10 )
      PaintLightedRect(a2, a3, v10, byte_18072D069);
  }
  DirectUI::Element::Paint(this, a2, a3, a4, a5, a6);
}
