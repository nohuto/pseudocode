/*
 * XREFs of GreCreatePatternBrush
 * Callers:
 *     <none>
 * Callees:
 *     GreCreatePatternBrushInternal
 */

__int64 __fastcall GreCreatePatternBrush(HBITMAP a1)
{
  return GreCreatePatternBrushInternal(a1, 0, 0);
}
