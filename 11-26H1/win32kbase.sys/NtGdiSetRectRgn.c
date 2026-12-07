/*
 * XREFs of NtGdiSetRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall NtGdiSetRectRgn(HRGN a1, signed int a2, unsigned int a3, signed int a4, unsigned int a5)
{
  return GreSetRectRgn(a1, a2, a3, a4, a5);
}
