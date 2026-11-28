/*
 * XREFs of ?GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z @ 0x18036AC90
 * Callers:
 *     ?_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z @ 0x180352E04 (-_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z.c)
 * Callees:
 *     ?PreMultiplyAlphaPixels@TileBitmapHelpers@@YAXHHPEAUtagRGBQUAD@@@Z @ 0x18000B000 (-PreMultiplyAlphaPixels@TileBitmapHelpers@@YAXHHPEAUtagRGBQUAD@@@Z.c)
 *     ?CreateBitmap@@YAJPEAPEAUHBITMAP__@@PEAPEAK@Z @ 0x18036ABE8 (-CreateBitmap@@YAJPEAPEAUHBITMAP__@@PEAPEAK@Z.c)
 */

__int64 __fastcall CSharedDimmedVisual::GetBitmap(HBITMAP *this, HBITMAP *a2, unsigned int a3, struct tagRGBQUAD *a4)
{
  unsigned int v4; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  int Bitmap; // eax

  v4 = 0;
  *a2 = 0LL;
  v7 = 0;
  if ( *(_BYTE *)this
    || (v8 = CSharedDimmedVisual::s_cRef + 1, *(_BYTE *)this = 1, CSharedDimmedVisual::s_cRef = v8, v8 != 1) )
  {
    v4 = CSharedDimmedVisual::s_clrCurrent;
  }
  else
  {
    Bitmap = CreateBitmap(this, (unsigned int **)a2);
    CSharedDimmedVisual::s_clrCurrent = 0;
    v7 = Bitmap;
    if ( Bitmap < 0 )
      return v7;
  }
  *a2 = (HBITMAP)CSharedDimmedVisual::s_hbmp;
  if ( a3 != v4 )
  {
    CSharedDimmedVisual::s_clrCurrent = a3;
    *((_BYTE *)CSharedDimmedVisual::s_rgBits + 3) = HIBYTE(a3);
    *((_BYTE *)CSharedDimmedVisual::s_rgBits + 2) = a3;
    *((_BYTE *)CSharedDimmedVisual::s_rgBits + 1) = BYTE1(a3);
    *(_BYTE *)CSharedDimmedVisual::s_rgBits = BYTE2(a3);
    TileBitmapHelpers::PreMultiplyAlphaPixels((TileBitmapHelpers *)1, 1, (__int64)CSharedDimmedVisual::s_rgBits, a4);
  }
  return v7;
}
