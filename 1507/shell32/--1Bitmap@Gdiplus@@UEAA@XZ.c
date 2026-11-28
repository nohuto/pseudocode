/*
 * XREFs of ??1Bitmap@Gdiplus@@UEAA@XZ @ 0x1802DD6A4
 * Callers:
 *     DrawPie @ 0x1804347B0 (DrawPie.c)
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x1804E5954 (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Gdiplus::Bitmap::~Bitmap(Gdiplus::Bitmap *this)
{
  *(_QWORD *)this = &Gdiplus::Image::`vftable';
  GdipDisposeImage(*((_QWORD *)this + 1));
}
