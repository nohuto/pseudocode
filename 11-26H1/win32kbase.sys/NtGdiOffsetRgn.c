/*
 * XREFs of NtGdiOffsetRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreOffsetRgn
 */

__int64 __fastcall NtGdiOffsetRgn(HRGN a1, int a2, int a3)
{
  return GreOffsetRgn(a1, a2, a3);
}
