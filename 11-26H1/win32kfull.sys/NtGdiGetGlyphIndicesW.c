/*
 * XREFs of NtGdiGetGlyphIndicesW
 * Callers:
 *     <none>
 * Callees:
 *     NtGdiGetGlyphIndicesWInternal
 */

__int64 __fastcall NtGdiGetGlyphIndicesW(HDC a1, __int64 a2, int a3, __int64 a4, unsigned int a5)
{
  return NtGdiGetGlyphIndicesWInternal(a1, a2, a3, a4, a5, 0);
}
