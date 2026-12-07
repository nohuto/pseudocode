/*
 * XREFs of NtGdiIntersectClipRect
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NtGdiIntersectClipRect(__int64 a1, __int64 a2, __int64 a3)
{
  return GreIntersectClipRect(a1, a2, a3);
}
