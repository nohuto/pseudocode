/*
 * XREFs of RaspFreeMemory
 * Callers:
 *     BgpRasPrintGlyph
 *     RaspDestroyCachedBitmap
 *     RaspDestroySegmentList
 *     RaspGetCompositeGlyphList
 *     RaspGetUnscaledGlyphData
 *     RaspGetXExtent
 *     RaspInitializeCompositeGlyphData
 *     RaspInitializeGlyphData
 *     RaspLoadCompositeGlyphData
 *     RaspRasterize
 *     RaspRectangleDestroy
 *     RaspScanConvert
 * Callees:
 *     BgpFwFreeMemory
 */

void __fastcall RaspFreeMemory(__int64 a1, _QWORD *a2)
{
  if ( !*a2 )
  {
    BgpFwFreeMemory(a1);
  }
}
