/*
 * XREFs of SetEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall SetEmptyRgn(HRGN a1)
{
  return GreSetRectRgn(a1, 0, 0, 0, 0);
}
