/*
 * XREFs of ?PaintBorder@CFakeTileHost@@IEAAXPEAUHDC__@@PEBUtagRECT@@IK@Z @ 0x180303C68
 * Callers:
 *     _lambda_281cd6b855eece588ac9501e3367aed7_::operator() @ 0x1802E5B80 (_lambda_281cd6b855eece588ac9501e3367aed7_--operator().c)
 *     _lambda_dca9118c2806d9318d515635e79bf285_::operator() @ 0x1802EAA2C (_lambda_dca9118c2806d9318d515635e79bf285_--operator().c)
 * Callees:
 *     ?FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z @ 0x18000CAF4 (-FillWithSolidColor@BitmapHelpers@@YAXPEAUHDC__@@AEBUtagRECT@@K@Z.c)
 */

void __fastcall CFakeTileHost::PaintBorder(CFakeTileHost *this, HDC a2, __m128i *a3, int a4, unsigned int a5)
{
  int v8; // ecx
  HDC__ v9[4]; // [rsp+20h] [rbp-10h] BYREF

  *(__m128i *)&v9[0].unused = *a3;
  v9[3].unused = a4 + v9[1].unused;
  BitmapHelpers::FillWithSolidColor(a2, &v9[0].unused, (const struct tagRECT *)a5);
  *(__m128i *)&v9[0].unused = *a3;
  v9[1].unused = _mm_srli_si128(*(__m128i *)v9, 8).m128i_i32[1] - a4;
  BitmapHelpers::FillWithSolidColor(a2, &v9[0].unused, (const struct tagRECT *)a5);
  v8 = _mm_cvtsi128_si32(*a3);
  *(__m128i *)&v9[0].unused = *a3;
  v9[2].unused = a4 + v8;
  BitmapHelpers::FillWithSolidColor(a2, &v9[0].unused, (const struct tagRECT *)a5);
  *(__m128i *)&v9[0].unused = *a3;
  v9[0].unused = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&v9[0].unused, 8)) - a4;
  BitmapHelpers::FillWithSolidColor(a2, &v9[0].unused, (const struct tagRECT *)a5);
}
