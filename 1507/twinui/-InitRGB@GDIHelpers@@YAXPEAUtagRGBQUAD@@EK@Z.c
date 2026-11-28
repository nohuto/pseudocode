/*
 * XREFs of ?InitRGB@GDIHelpers@@YAXPEAUtagRGBQUAD@@EK@Z @ 0x1800A89A0
 * Callers:
 *     ?_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z @ 0x18008DC98 (-_CreateColorVisual@CDCompAbstractThumbnail@@IEAAJKEPEAPEAUIDCompositionVisual2@@@Z.c)
 *     ?SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z @ 0x18008F370 (-SetFrame@CDCompAbstractThumbnail@@MEAAJAEBUDCompThumbnailFrameInfo@@0@Z.c)
 *     ?FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z @ 0x18024B110 (-FillRectARGB@GDIHelpers@@YAXPEAUHDC__@@PEBUtagRECT@@EK_N@Z.c)
 *     ?UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ @ 0x1802647E0 (-UpdateBackgroundSurface@CStartSizingFrame@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall GDIHelpers::InitRGB(GDIHelpers *this, struct tagRGBQUAD *a2, int a3)
{
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 3) = (_BYTE)a2;
  *((_BYTE *)this + 2) = -(char)((_BYTE)a2 * a3);
  *((_BYTE *)this + 1) = -(char)((_BYTE)a2 * BYTE1(a3));
  *(_BYTE *)this = (unsigned __int8)a2 * BYTE2(a3) / 255;
}
