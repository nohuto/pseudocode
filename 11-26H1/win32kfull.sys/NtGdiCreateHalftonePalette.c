/*
 * XREFs of NtGdiCreateHalftonePalette
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateCompatibleHalftonePalette
 */

__int64 __fastcall NtGdiCreateHalftonePalette(__int64 a1)
{
  return GreCreateCompatibleHalftonePalette(a1, 0);
}
