/*
 * XREFs of ?GetWideThumbnailHeightFromWidth@@YAII@Z @ 0x180235B30
 * Callers:
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x180235B0C (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall GetWideThumbnailHeightFromWidth(int a1)
{
  return MulDiv(a1, 13, 19);
}
