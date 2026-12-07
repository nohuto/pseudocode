/*
 * XREFs of GxpBitsToBytes
 * Callers:
 *     AnFwDisplayFade
 *     BgpGxRectangleCreate
 * Callees:
 *     <none>
 */

__int64 __fastcall GxpBitsToBytes(int a1)
{
  return (unsigned int)(a1 + 7) >> 3;
}
