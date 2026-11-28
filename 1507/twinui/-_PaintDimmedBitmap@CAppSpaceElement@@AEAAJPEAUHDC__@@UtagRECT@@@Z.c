/*
 * XREFs of ?_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z @ 0x180352E04
 * Callers:
 *     ?_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_N@Z @ 0x180352F5C (-_PaintFromCache@CAppSpaceElement@@AEAAJPEAUITileCacheStartView@@PEAUHDC__@@PEBUtagRECT@@_N3PEA_.c)
 *     ?_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z @ 0x1803531BC (-_PaintFromTickleCache@CAppSpaceElement@@AEAAJPEAUITileCacheTickle@@PEAUHDC__@@PEBUtagRECT@@_N@Z.c)
 * Callees:
 *     ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04 (-PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z.c)
 *     ?GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z @ 0x18036AC90 (-GetBitmap@CSharedDimmedVisual@@QEAAJPEAPEAUHBITMAP__@@K@Z.c)
 */

__int64 __fastcall CAppSpaceElement::_PaintDimmedBitmap(CAppSpaceElement *this, HDC a2, struct tagRECT *a3)
{
  int Bitmap; // ebx
  struct tagSIZE *v7; // [rsp+20h] [rbp-18h]
  struct tagRECT v8; // [rsp+40h] [rbp+8h] BYREF
  HBITMAP v9; // [rsp+58h] [rbp+20h] BYREF

  Bitmap = CSharedDimmedVisual::GetBitmap((CAppSpaceElement *)((char *)this + 484), &v9, *((_DWORD *)this + 64));
  if ( Bitmap >= 0 )
  {
    LOBYTE(v7) = -1;
    v8.left = 1;
    v8.top = 1;
    BitmapHelpers::PaintBitmap(a2, (HDC)v9, &a3->left, &v8, v7);
  }
  return (unsigned int)Bitmap;
}
