/*
 * XREFs of ?_PaintBackground@CAppSpaceElement@@AEAAX_NPEAUHDC__@@PEBUtagRECT@@2PEAU3@3@Z @ 0x180352CD0
 * Callers:
 *     ?Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18034F3A0 (-Paint@CAppSpaceElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?BlendColors@BitmapHelpers@@YAKKKM@Z @ 0x1801603E0 (-BlendColors@BitmapHelpers@@YAKKKM@Z.c)
 *     ?PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z @ 0x18051E208 (-PaintLightedRect@@YAJPEAUHDC__@@AEBUtagRECT@@K_N@Z.c)
 */

void __fastcall CAppSpaceElement::_PaintBackground(
        CAppSpaceElement *this,
        char a2,
        HDC a3,
        const struct tagRECT *a4,
        const struct tagRECT *a5,
        struct tagRECT *a6,
        struct tagRECT *a7)
{
  float v7; // xmm3_4
  int v8; // eax
  unsigned int v13; // eax

  v8 = *((_DWORD *)this + 52);
  if ( !v8
    || (unsigned int)(v8 - 1) <= 2
    && *((_BYTE *)this + 390)
    && DirectUI::Element::GetVisible(*((DirectUI::Element **)this + 58))
    || a2 )
  {
    if ( *((_BYTE *)this + 389) && *((_QWORD *)this + 54) )
    {
      PaintLightedRect(a3, a4, *((_DWORD *)this + 62), byte_18072D069);
    }
    else
    {
      if ( *((_BYTE *)this + 225) )
        v13 = BitmapHelpers::BlendColors(
                (BitmapHelpers *)*((unsigned int *)this + 64),
                *((_DWORD *)this + 62),
                (float)HIBYTE(*((_DWORD *)this + 64)) / 255.0,
                v7);
      else
        v13 = *((_DWORD *)this + 62);
      BitmapHelpers::FillWithSolidColor(a3, &a4->left, (const struct tagRECT *)v13);
    }
  }
  if ( *((_BYTE *)this + 224) && !*((_DWORD *)this + 52) )
    DirectUI::Element::Paint(this, a3, a4, a5, a6, a7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z((__int64)this, &Grid_Tile_Painted_Info, *((const wchar_t **)this + 52));
}
