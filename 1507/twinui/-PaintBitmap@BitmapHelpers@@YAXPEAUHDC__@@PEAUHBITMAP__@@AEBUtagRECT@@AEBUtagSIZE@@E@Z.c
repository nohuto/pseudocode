/*
 * XREFs of ?PaintBitmap@BitmapHelpers@@YAXPEAUHDC__@@PEAUHBITMAP__@@AEBUtagRECT@@AEBUtagSIZE@@E@Z @ 0x180324D04
 * Callers:
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 *     ?RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSIZE@@@Z @ 0x180324E08 (-RenderLightedRectAndCompositeBitmap@BitmapHelpers@@YAJPEAUHBITMAP__@@PEAUISharedBitmap@@KUtagSI.c)
 *     ?_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z @ 0x180352E04 (-_PaintDimmedBitmap@CAppSpaceElement@@AEAAJPEAUHDC__@@UtagRECT@@@Z.c)
 *     ?Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18035E920 (-Paint@CLogoElement@@UEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z.c)
 * Callees:
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18000C9D8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x18000CA0C (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

void __fastcall BitmapHelpers::PaintBitmap(
        HDC this,
        HDC h,
        int *a3,
        const struct tagRECT *a4,
        const struct tagSIZE *a5)
{
  HDC v9; // rdi
  HGDIOBJ v10; // rbx
  BLENDFUNCTION ftn; // [rsp+60h] [rbp-28h]
  _BYTE v12[8]; // [rsp+68h] [rbp-20h] BYREF
  HDC hdc; // [rsp+70h] [rbp-18h]

  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v12, this);
  v9 = hdc;
  if ( hdc )
    goto LABEL_4;
  if ( ResultFromKnownLastError() >= 0 )
  {
    v9 = hdc;
LABEL_4:
    v10 = SelectObject(v9, h);
    *(_WORD *)&ftn.BlendOp = 0;
    ftn.SourceConstantAlpha = (unsigned __int8)a5;
    ftn.AlphaFormat = 1;
    GdiAlphaBlend(this, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], hdc, 0, 0, a4->left, a4->top, ftn);
    SelectObject(v9, v10);
  }
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v12);
}
