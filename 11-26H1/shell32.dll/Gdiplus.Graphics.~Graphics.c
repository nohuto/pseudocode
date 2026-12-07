/*
 * XREFs of ??1Graphics@Gdiplus@@QEAA@XZ
 * Callers:
 *     _CImageData::Draw_::_1_::dtor$0
 *     _CImageData::Scale_::_1_::dtor$1
 *     _COperationStatusTileRateChart::_DrawScannerLight_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Graphics::~Graphics(Gdiplus::Graphics *this)
{
  GdipDeleteGraphics(*(_QWORD *)this);
}
