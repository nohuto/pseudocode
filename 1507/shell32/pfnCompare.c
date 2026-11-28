/*
 * XREFs of pfnCompare @ 0x1800A8A10
 * Callers:
 *     DPA_Search @ 0x1800A83A0 (DPA_Search.c)
 *     sub_1800A86F4 @ 0x1800A86F4 (sub_1800A86F4.c)
 *     sub_1800A8A3C @ 0x1800A8A3C (sub_1800A8A3C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall pfnCompare(const WCHAR *p1, const WCHAR *p2, LPARAM lParam)
{
  return (unsigned int)(CompareStringOrdinal(p1, -1, p2, -1, 1) - 2);
}
